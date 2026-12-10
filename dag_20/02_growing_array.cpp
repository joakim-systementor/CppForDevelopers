#include <cstddef>
#include <iostream>
#include <memory>
#include <vector>

int main() {
    const int readings[]{750, 800, 799, 780, 740, 810};

    std::unique_ptr<int[]> values;
    std::size_t count{};
    std::size_t copies{};

    for (int reading : readings) {
        auto larger = std::make_unique<int[]>(count + 1);

        for (std::size_t i = 0; i < count; ++i) {
            larger[i] = values[i];
            ++copies;
        }

        larger[count] = reading;
        values.swap(larger);
        ++count;
    }

    std::cout << "Array:";
    for (std::size_t i = 0; i < count; ++i) {
        std::cout << ' ' << values[i];
    }
    std::cout << "\nCopied elements: " << copies << '\n';

    return 0;
}
