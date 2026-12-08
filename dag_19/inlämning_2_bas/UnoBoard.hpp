#ifndef COURSE_UNO_BOARD_HPP
#define COURSE_UNO_BOARD_HPP

#include <avr/io.h>
#include <stdint.h>

#include "Reading.hpp"

#if F_CPU != 16000000UL
#error This example requires an Uno R3 with a 16 MHz clock
#endif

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

inline Reading adc_value() {
    // Läs låg byte först så att de två byten hör till samma mätning.
    const uint8_t low = ADCL;
    const uint8_t high = ADCH;
    return Reading{static_cast<uint16_t>((uint16_t{high} << 8) | low)};
}

inline void timer_init() {
    TCCR1A = 0;
    TCCR1B = 0;
    TCNT1 = 0;
    OCR1A = 24999;
    TIFR1 = _BV(OCF1A);
    // CTC: jämför mot OCR1A; 16 MHz / 64 / 25000 = 10 Hz.
    TCCR1B = _BV(WGM12) | _BV(CS11) | _BV(CS10);
}

inline bool take_sample_tick() {
    if ((TIFR1 & _BV(OCF1A)) == 0) {
        return false;
    }

    // Skriv en etta för att kvittera just jämförelseflaggan.
    TIFR1 = _BV(OCF1A);
    return true;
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
