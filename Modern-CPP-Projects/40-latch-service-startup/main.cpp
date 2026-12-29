#include <iostream>
#include <latch>
#include <string>
#include <thread>

int main() {
    std::latch ready(2);
    std::string config, cache;
    std::jthread a([&] {
        config = "loaded";
        ready.count_down();
    });
    std::jthread b([&] {
        cache = "warm";
        ready.count_down();
    });
    ready.wait();
    if (config != "loaded" || cache != "warm")
        return 1;
    std::cout << "Ready: configuration " << config << ", cache " << cache << '\n';
}
