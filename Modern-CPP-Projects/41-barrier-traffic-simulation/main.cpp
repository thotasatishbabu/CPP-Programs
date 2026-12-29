#include <array>
#include <barrier>
#include <iostream>
#include <thread>

int main() {
    std::array<int, 2> lanes{};
    std::array<int, 3> totals{};
    std::size_t phase = 0;
    std::barrier tick(2, [&]() noexcept { totals[phase++] = lanes[0] + lanes[1]; });
    auto update = [&](std::size_t lane, std::array<int, 3> counts) {
        for (int n : counts) {
            lanes[lane] = n;
            tick.arrive_and_wait();
        }
    };
    {
        std::jthread east(update, 0u, std::array{2, 4, 6});
        std::jthread west(update, 1u, std::array{1, 5, 2});
    }
    for (int total : totals)
        std::cout << total << " vehicles\n";
    return totals == std::array{3, 9, 8} ? 0 : 1;
}
