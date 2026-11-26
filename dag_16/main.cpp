#include <future>
#include <iostream>
#include <stdexcept>
#include <vector>

#include "Analysis.hpp"

Groups analyze_parallel(const Readings& readings, std::size_t workers) {
    if (workers == 0) {
        throw std::invalid_argument{"Choose at least one worker"};
    }

    std::vector<std::future<Groups>> tasks;
    for (const auto slice : split(readings.size(), workers)) {
        const auto first = readings.cbegin() + slice.begin;
        const auto last = readings.cbegin() + slice.end;
        tasks.push_back(std::async(std::launch::async, analyze, first, last));
    }

    Groups result;
    for (auto& task : tasks) {
        merge_into(result, task.get());
    }
    return result;
}

int main() {
    const Readings readings{
        {2, 80}, {1, 79}, {2, 81},
        {1, 80}, {3, 20},
        {2, 60}, {3, 90}
    };

    const Groups expected{{1, {2, 1}}, {2, {3, 2}}, {3, {2, 1}}};
    const auto sequential = analyze(readings.begin(), readings.end());
    const auto parallel = analyze_parallel(readings, 3);

    if (sequential != expected || parallel != expected) {
        std::cerr << "Unexpected station totals\n";
        return 1;
    }

    for (const auto& [station_id, totals] : parallel) {
        std::cout << station_id << ": " << totals.alarms << "/" << totals.count << '\n';
    }
}
