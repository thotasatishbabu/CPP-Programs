#include <cmath>
#include <concepts>
#include <iomanip>
#include <iostream>

template <std::floating_point T> constexpr T pi = static_cast<T>(3.14159265358979323846L);
template <class T> T area(T radius) {
    return pi<T> * radius * radius;
}
int main() {
    auto f = area(10.0f);
    auto d = area(10.0);
    double reference = std::acos(-1.0) * 100;
    std::cout << std::setprecision(15) << "float: " << f << "\ndouble: " << d << '\n';
    return std::abs(d - reference) < 1e-10 && std::abs(f - reference) > std::abs(d - reference)
               ? 0
               : 1;
}
