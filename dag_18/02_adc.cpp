#include "UnoBoard.hpp"

int main() {
    adc_init();
    adc_start();
    led_init();

    for (;;) {
        if (adc_ready()) {
            led_set(adc_value() >= 512);
            adc_start();
        }
    }
}
