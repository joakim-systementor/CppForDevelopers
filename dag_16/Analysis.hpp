#ifndef DAY16_ANALYSIS_HPP
#define DAY16_ANALYSIS_HPP

#include <algorithm>
#include <map>
#include <vector>

struct Reading {
    int station_id;
    int value;
};

struct Totals {
    int count{};
    int alarms{};
};

inline bool operator==(const Totals& left, const Totals& right) {
    return left.count == right.count && left.alarms == right.alarms;
}

using Readings = std::vector<Reading>;
using Groups = std::map<int, Totals>;
using Position = Readings::const_iterator;

inline Groups analyze(Position first, Position last) {
    Groups groups;
    for (auto it = first; it != last; ++it) {
        auto& totals = groups[it->station_id];
        ++totals.count;
        if (it->value >= 80) {
            ++totals.alarms;
        }
    }
    return groups;
}

inline void merge_into(Groups& result, const Groups& part) {
    for (const auto& [station_id, totals] : part) {
        auto& target = result[station_id];
        target.count += totals.count;
        target.alarms += totals.alarms;
    }
}

struct Slice {
    std::size_t begin;
    std::size_t end;
};

inline std::vector<Slice> split(std::size_t count, std::size_t requested) {
    std::vector<Slice> slices;
    const auto workers = std::min(count, requested);
    std::size_t begin{};

    for (std::size_t i{}; i < workers; ++i) {
        auto length = count / workers;
        if (i < count % workers) {
            ++length;
        }

        slices.push_back({begin, begin + length});
        begin += length;
    }

    return slices;
}

#endif
