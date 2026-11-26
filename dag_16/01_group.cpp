#include <iostream>

#include "Analysis.hpp"

int main() {
    const Readings readings{{2, 80}, {1, 79}, {2, 81}};
    for (const auto& [station_id, totals] : analyze(readings.begin(), readings.end())) {
        std::cout << station_id << ": " << totals.alarms << "/" << totals.count << '\n';
    }
}
