#include <atomic>
#include <iostream>
#include <semaphore>
#include <thread>
#include <vector>

using Pool = std::counting_semaphore<2>;
class Lease {
    Pool& slots;

  public:
    explicit Lease(Pool& pool) : slots(pool) {
        slots.acquire();
    }
    Lease(const Lease&) = delete;
    Lease& operator=(const Lease&) = delete;
    ~Lease() {
        slots.release();
    }
};
int main() {
    Pool pool(2);
    std::atomic<int> active{0}, done{0};
    std::atomic<bool> exceeded{false};
    {
        std::vector<std::jthread> jobs;
        for (int i = 0; i < 8; ++i)
            jobs.emplace_back([&] {
                Lease lease(pool);
                if (++active > 2)
                    exceeded = true;
                std::this_thread::yield();
                --active;
                ++done;
            });
    }
    std::cout << "Jobs completed: " << done.load() << '\n';
    return !exceeded && active == 0 && done == 8 ? 0 : 1;
}
