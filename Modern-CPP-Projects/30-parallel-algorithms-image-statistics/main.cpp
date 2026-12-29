#include <chrono>
#include <execution>
#include <iostream>
#include <numeric>
#include <vector>

using Clock = std::chrono::steady_clock;
int main() {
    std::vector<unsigned char> pixels(1024 * 1024);
    for (std::size_t i = 0; i < pixels.size(); ++i)
        pixels[i] = static_cast<unsigned char>(i % 256);
    auto run = [&](auto policy) {
        auto start = Clock::now();
        auto total = std::transform_reduce(
            policy, pixels.begin(), pixels.end(), 0LL, std::plus<long long>{},
            [](unsigned char pixel) { return static_cast<long long>(pixel); });
        std::cout << "Mean: " << static_cast<double>(total) / pixels.size() << " in "
                  << std::chrono::duration_cast<std::chrono::microseconds>(Clock::now() - start)
                         .count()
                  << " us\n";
        return total;
    };
    auto serial = run(std::execution::seq);
    auto parallel = run(std::execution::par);
    return serial == 133693440 && serial == parallel ? 0 : 1;
}
