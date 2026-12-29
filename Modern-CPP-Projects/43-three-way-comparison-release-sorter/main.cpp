#include <algorithm>
#include <compare>
#include <iostream>
#include <vector>

struct Release {
    unsigned major, minor, patch;
    auto operator<=>(const Release&) const = default;
};
int main() {
    std::vector<Release> releases{{2, 0, 0}, {1, 10, 0}, {1, 9, 2}, {1, 9, 1}};
    std::ranges::sort(releases);
    for (const auto& r : releases)
        std::cout << r.major << '.' << r.minor << '.' << r.patch << '\n';
    return releases == std::vector<Release>{{1, 9, 1}, {1, 9, 2}, {1, 10, 0}, {2, 0, 0}} ? 0
                                                                                         : 1;
}
