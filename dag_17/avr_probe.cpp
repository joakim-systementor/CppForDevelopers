extern "C" {
#include <avr/io.h>
}

int main() {
    DDRB |= _BV(DDB5);
    PORTB |= _BV(PORTB5);

    for (;;) {
    }
}
