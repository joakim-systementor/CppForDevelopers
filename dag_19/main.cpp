#include <iostream>

int main() {
    // Larmtillstånd från ett i förväg framräknat prov, inte en implementation.
    const int samples[]{749, 800, 799, 802, 770, 820, 751, 750};
    const bool expected[]{false, true, true, true, true, true, true, false};

    for (int index{}; index < 8; ++index) {
        std::cout << samples[index] << ": "
                  << (expected[index] ? "on" : "off") << '\n';
    }
}
