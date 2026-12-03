#include "UnoBoard.hpp"

int main() {
    led_init();
    timer_init();

    bool on{};

    for (;;) {
        if (take_sample_tick()) {
            on = !on;
            led_set(on);
        }
    }
}
