#include <iostream>

#include "Analysis.hpp"

int main() {
    Groups result{{2, {2, 2}}};
    const Groups part{{1, {1, 0}}, {2, {1, 0}}};

    merge_into(result, part);

    for (const auto& [station_id, totals] : result) {
        std::cout << station_id << ": " << totals.alarms << "/" << totals.count << '\n';
    }
}
