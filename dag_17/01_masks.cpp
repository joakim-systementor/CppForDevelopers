#include <bitset>
#include <iostream>

int main() {
    constexpr unsigned active = 1U << 0;
    constexpr unsigned alarm = 1U << 1;

    unsigned status = active;
    status |= alarm;
    std::cout << std::bitset<8>{status} << '\n';

    status &= ~alarm;
    std::cout << std::bitset<8>{status} << '\n';
}
