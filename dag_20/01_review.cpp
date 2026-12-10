#include <iostream>

bool update_alarm(int raw, bool& alarm) {
    // Avsiktligt granskningsfel: tillståndet ändras före kontrollen.
    alarm = raw >= 800;
    return raw >= 0 && raw <= 1023;
}

int main() {
    bool alarm{};
    const bool accepted = update_alarm(1024, alarm);

    std::cout << std::boolalpha
              << "Accepted: " << accepted << '\n'
              << "Alarm: " << alarm << '\n';

    if (accepted || alarm) {
        std::cerr << "FAIL: invalid input must preserve the old alarm\n";
        return 1;
    }

    return 0;
}
