#include <iostream>

#include "Analysis.hpp"

int main() {
    for (const auto slice : split(7, 13)) {
        std::cout << "[" << slice.begin << ", " << slice.end << ")\n";
    }
}
