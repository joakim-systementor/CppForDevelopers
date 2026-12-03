#ifndef COURSE_UNO_BOARD_HPP
#define COURSE_UNO_BOARD_HPP

#include <avr/io.h>
#include <avr/interrupt.h>
#include <stdint.h>

#if F_CPU != 16000000UL
#error This example requires an Uno R3 with a 16 MHz clock
#endif

static volatile uint8_t sample_tick = 0;

inline void led_init() {
    DDRB |= _BV(DDB5);
}

inline void led_set(bool on) {
    if (on) {
        PORTB |= _BV(PORTB5);
    } else {
        PORTB &= static_cast<uint8_t>(~_BV(PORTB5));
    }
}

inline void adc_init() {
    // AVcc som referens, ADC0 (A0) som kanal, resultat högerjusterat.
    ADMUX = _BV(REFS0);
    // 16 MHz / 128 = 125 kHz ADC-klocka.
    ADCSRA = _BV(ADEN) | _BV(ADPS2) | _BV(ADPS1) | _BV(ADPS0);
}

inline void adc_start() {
    ADCSRA |= _BV(ADSC);
}

inline bool adc_ready() {
    return (ADCSRA & _BV(ADSC)) == 0;
}

inline uint16_t adc_value() {
    // Läs låg byte först så att de två byten hör till samma mätning.
    const uint8_t low = ADCL;
    const uint8_t high = ADCH;
    return static_cast<uint16_t>((uint16_t{high} << 8) | low);
}

inline void timer_init() {
    cli(); // Slå av globala interrupts medan vi konfigurerar timern

    TCCR1A = 0;
    TCCR1B = 0;
    TCNT1 = 0;
    OCR1A = 49999; // 50k räknare med 250 kHz => interrupt var 200 ms
    TIFR1 = _BV(OCF1A); // Rensa eventuell väntande jämförelseflagga
    TIMSK1 |= _BV(OCIE1A); // Aktivera Compare Match A-avbrott
    // CTC: jämför mot OCR1A; Prescale:a med 64 => 16 MHz / 64 = 250 kHz.
    TCCR1B = _BV(WGM12) | _BV(CS11) | _BV(CS10);

    // För ett interrupt per sekund:
    // OCR1A = 62499;
    // TCCR1B = _BV(WGM12) | _BV(CS12); // CTC, prescale:a med 256 => 16 Mhz / 256 = 62.5 kHz

    sei(); // Aktivera globala interrupts när vi är klara med konfigureringen
}

inline bool take_sample_tick() {
    if (sample_tick == 0) {
        return false;
    }

    sample_tick = 0;
    return true;
}

ISR(TIMER1_COMPA_vect) {
    sample_tick = 1;
}

inline void uart_init() {
    // 9600 baud, normal hastighet, 8 databitar, ingen paritet, 1 stoppbit.
    UBRR0H = 0;
    UBRR0L = 103;
    UCSR0A = 0;
    UCSR0B = _BV(TXEN0);
    UCSR0C = _BV(UCSZ01) | _BV(UCSZ00);
}

inline void uart_put(char value) {
    while ((UCSR0A & _BV(UDRE0)) == 0) {
        // Kort väntan på att sändregistret ska bli ledigt.
    }

    UDR0 = value;
}

inline void uart_text(const char* text) {
    while (*text != '\0') {
        uart_put(*text++);
    }
}

inline void uart_number(uint16_t value) {
    char digits[5];
    uint8_t used{};

    do {
        digits[used++] = static_cast<char>('0' + value % 10);
        value /= 10;
    } while (value != 0);

    while (used != 0) {
        uart_put(digits[--used]);
    }
}

#endif
