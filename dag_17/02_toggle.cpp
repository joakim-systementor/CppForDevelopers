#include <bitset>
#include <iostream>

int main() {
    constexpr unsigned mask = 1U << 2;
    unsigned value = 1U;

    std::cout << std::bitset<8>{value} << '\n';
    
    for (int turn{}; turn < 2; ++turn) {
        value ^= mask;
        std::cout << std::bitset<8>{value} << '\n';
    }
}
