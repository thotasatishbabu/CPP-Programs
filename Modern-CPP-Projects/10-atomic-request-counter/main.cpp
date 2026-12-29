#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

int main() {
    std::atomic<int> requests{0};
    {
        std::vector<std::jthread> workers;
        for (int i = 0; i < 4; ++i)
            workers.emplace_back([&] {
                for (int n = 0; n < 10000; ++n)
                    requests.fetch_add(1, std::memory_order_relaxed);
            });
    }
    std::cout << "Requests: " << requests.load() << '\n';
    return requests.load() == 40000 ? 0 : 1;
}
