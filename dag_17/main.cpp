#include <bitset>
#include <cstdint>
#include <iostream>

constexpr std::uint8_t active_mask = 1U << 0;
constexpr std::uint8_t alarm_mask = 1U << 1;

bool is_alarm(std::uint8_t status) {
    return (status & alarm_mask) != 0;
}

std::uint8_t with_alarm(std::uint8_t status, bool enabled) {
    if (enabled) {
        return static_cast<std::uint8_t>(status | alarm_mask);
    }

    return static_cast<std::uint8_t>(status & ~alarm_mask);
}

int main() {
    std::uint8_t status = active_mask;

    for (bool enabled : {false, true, false}) {
        status = with_alarm(status, enabled);
        std::cout << std::bitset<8>{status} << ' ' << std::boolalpha
                  << is_alarm(status) << '\n';
    }
}
