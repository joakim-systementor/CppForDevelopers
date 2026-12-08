#include <iostream>

int main() {
    // Larmtillstånd från ett i förväg framräknat prov, inte en implementation.
    const int samples[]{749, 800, 799, 750};
    const bool expected[]{false, true, true, false};

    for (int index{}; index < 4; ++index) {
        std::cout << samples[index] << ": "
                  << (expected[index] ? "on" : "off") << '\n';
    }
}
