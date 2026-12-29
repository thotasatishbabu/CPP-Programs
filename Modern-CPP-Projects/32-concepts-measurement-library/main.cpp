#include <concepts>
#include <iostream>

struct Metres {
    double value;
};
struct Kilometres {
    double value;
};
struct Seconds {
    double value;
};
template <class T>
concept Distance = std::same_as<T, Metres> || std::same_as<T, Kilometres>;
template <Distance T> constexpr double metres(T distance) {
    if constexpr (std::same_as<T, Kilometres>)
        return distance.value * 1000;
    else
        return distance.value;
}
static_assert(!Distance<Seconds>);
static_assert(metres(Kilometres{1.25}) == metres(Metres{1250}));
int main() {
    std::cout << metres(Kilometres{1.25}) << " m\n";
}
