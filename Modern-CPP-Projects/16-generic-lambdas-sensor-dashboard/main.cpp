#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    const std::vector<int> a{29, 30, 31};
    const std::vector<double> b{30.0, 30.1, 32.5};
    auto hot = [limit = 30](auto value) { return value > limit; };
    auto x = std::count_if(a.begin(), a.end(), hot);
    auto y = std::count_if(b.begin(), b.end(), hot);
    std::cout << "High readings: " << x + y << '\n';
    return x == 1 && y == 2 ? 0 : 1;
}
