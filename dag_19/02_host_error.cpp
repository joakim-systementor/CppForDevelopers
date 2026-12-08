#include <cstdint>
#include <iostream>

enum class Status { ok, invalid };

Status validate_adc(std::uint16_t value) {
    return value <= 1023 ? Status::ok : Status::invalid;
}

int main() {
    if (validate_adc(1023) != Status::ok) {
        return 1;
    }

    std::cout << "Accepted 1023\n";

    if (validate_adc(1024) != Status::ok) {
        return 1; // Här hoppar programmet ur
    }

    std::cout << "Accepted 1024\n"; // Detta skrivs därför inte ut
}
