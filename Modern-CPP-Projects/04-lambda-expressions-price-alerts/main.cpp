#include <charconv>
#include <functional>
#include <iostream>
#include <string>
#include <vector>

using PriceAlert = std::function<void(int)>;

PriceAlert subscribe(const std::string& customer, int limitCents) {
    return [customer, limitCents](int priceCents) {
        if (priceCents <= limitCents) {
            std::cout << customer << ": headphones at " << priceCents
                      << " cents (limit " << limitCents << ")\n";
        }
    };
}

int main() {
    const std::vector<PriceAlert> alerts{
        subscribe("Asha", 5000),
        subscribe("Ben", 4500)
    };

    std::string line;
    std::size_t update = 0;
    while (std::getline(std::cin, line)) {
        ++update;
        int priceCents;
        const auto end = line.data() + line.size();
        const auto result = std::from_chars(line.data(), end, priceCents);
        if (result.ec != std::errc{} || result.ptr != end || priceCents < 0) {
            std::cerr << "Invalid price at update " << update << '\n';
            return 1;
        }
        for (const auto& notify : alerts) {
            notify(priceCents);
        }
    }
    if (std::cin.bad() || !std::cin.eof()) {
        std::cerr << "Cannot read price feed\n";
        return 1;
    }
}
