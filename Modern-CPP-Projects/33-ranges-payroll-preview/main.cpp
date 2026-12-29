#include <algorithm>
#include <iostream>
#include <ranges>
#include <vector>

int main() {
    const std::vector<int> salaries{49999, 50000, 80000, 100000};
    auto preview = salaries | std::views::filter([](int amount) { return amount >= 50000; }) |
                   std::views::transform([](int amount) { return amount + amount / 10; });
    for (int amount : preview)
        std::cout << amount << '\n';
    return std::ranges::equal(preview, std::vector<int>{55000, 88000, 110000}) &&
                   salaries[1] == 50000
               ? 0
               : 1;
}
