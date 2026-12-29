#include <algorithm>
#include <array>
#include <iostream>
#include <mdspan>

int main() {
    std::array readings{17, 20, 22, 19, 24, 23};
    std::mdspan<int, std::extents<std::size_t, 2, 3>> grid(readings.data());
    grid[1, 0] = 28;
    int peak = readings.front();
    for (std::size_t row = 0; row < grid.extent(0); ++row) {
        for (std::size_t col = 0; col < grid.extent(1); ++col) {
            peak = std::max(peak, grid[row, col]);
            std::cout << grid[row, col] << ' ';
        }
        std::cout << '\n';
    }
    return readings[3] == 28 && peak == 28 && grid[0, 2] == 22 ? 0 : 1;
}
