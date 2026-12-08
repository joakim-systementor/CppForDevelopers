#include <iostream>

#include "AlarmController.hpp"

int main() {
    AlarmController controller;

    if (controller.update(Reading{800}) != UpdateResult::ok || !controller.alarm()) {
        std::cerr << "FAIL: 800 should turn the alarm on\n";
        return 1;
    }

    // TODO: Lägg till namngivna testfall för avslag, felstatus, avaktivering
    // och Reading-operatorn enligt uppgiftsbeskrivningen.
    return 0;
}
