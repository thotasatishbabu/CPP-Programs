#include <iostream>
#include <mutex>
#include <thread>

struct Store {
    std::mutex lock;
    int units = 100;
};
bool transfer(Store& from, Store& to) {
    if (&from == &to)
        return false;
    std::scoped_lock guard(from.lock, to.lock);
    if (from.units == 0)
        return false;
    --from.units;
    ++to.units;
    return true;
}
int main() {
    Store a, b;
    {
        std::jthread x([&] {
            for (int i = 0; i < 80; ++i)
                transfer(a, b);
        });
        std::jthread y([&] {
            for (int i = 0; i < 60; ++i)
                transfer(b, a);
        });
    }
    std::cout << "A: " << a.units << " B: " << b.units << '\n';
    return a.units == 80 && b.units == 120 && !transfer(a, a) ? 0 : 1;
}
