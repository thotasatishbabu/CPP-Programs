#include <algorithm>
#include <array>
#include <cmath>
#include <iostream>
#include <span>

float peak(std::span<const float> samples) {
    float result = 0;
    for (float sample : samples)
        result = std::max(result, std::abs(sample));
    return result;
}
int main() {
    std::array audio{1.0f, -0.75f, 0.5f, -1.0f};
    auto window = std::span(audio).subspan(1, 2);
    if (peak(window) != 0.75f || peak({}) != 0)
        return 1;
    audio[1] = 0.25f;
    std::cout << "Updated peak: " << peak(window) << '\n';
    return peak(window) == 0.5f ? 0 : 1;
}
