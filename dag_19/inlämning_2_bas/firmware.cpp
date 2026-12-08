#include "AlarmController.hpp"
#include "UnoBoard.hpp"

int main() {
    led_init();
    adc_init();
    timer_init();
    uart_init();

    AlarmController controller;
    bool pending{};

    for (;;) {
        if (take_sample_tick() && !pending) {
            adc_start();
            pending = true;
        }

        if (pending && adc_ready()) {
            const uint16_t raw = adc_value();
            pending = false;

            if (controller.update(raw) == UpdateResult::ok) {
                led_set(controller.alarm());
                uart_text("ADC=");
                uart_number(raw);
                uart_text(" status=");
                uart_number(controller.status());
                uart_text("\r\n");
            }
        }
    }
}
