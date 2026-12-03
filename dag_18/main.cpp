#include "UnoBoard.hpp"

int main() {
    led_init();
    adc_init();
    timer_init();
    uart_init();

    bool pending{};

    for (;;) {
        if (take_sample_tick() && !pending) {
            adc_start();
            pending = true;
        }

        if (pending && adc_ready()) {
            const uint16_t value = adc_value();
            pending = false;

            led_set(value >= 512);
            uart_text("ADC=");
            uart_number(value);
            uart_text("\r\n");
        }
    }
}
