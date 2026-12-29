#include <iostream>
#include <map>
#include <mutex>
#include <optional>
#include <shared_mutex>
#include <string>
#include <thread>

class Cache {
    mutable std::shared_mutex lock;
    std::map<std::string, int> prices;

  public:
    void update(const std::string& id, int cents) {
        std::unique_lock guard(lock);
        prices[id] = cents;
    }
    std::optional<int> get(const std::string& id) const {
        std::shared_lock guard(lock);
        auto it = prices.find(id);
        if (it == prices.end())
            return std::nullopt;
        return it->second;
    }
};
int main() {
    Cache cache;
    cache.update("pen", 125);
    std::optional<int> a, b;
    {
        std::jthread one([&] { a = cache.get("pen"); });
        std::jthread two([&] { b = cache.get("pen"); });
    }
    cache.update("pen", 150);
    if (a != 125 || b != 125 || cache.get("pen") != 150 || cache.get("missing"))
        return 1;
    std::cout << "Readers saw 125; current price 150\n";
}
