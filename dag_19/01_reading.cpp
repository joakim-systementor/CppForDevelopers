#include <cstdint>
#include <iostream>

struct Reading {
    std::uint16_t raw;
};

bool operator==(const Reading& left, const Reading& right) {
    return left.raw == right.raw;
}

int main() {
    std::cout << std::boolalpha << (Reading{800} == Reading{800}) << '\n';
    std::cout << (Reading{800} == Reading{799}) << '\n';
}
