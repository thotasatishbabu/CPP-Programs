#include <iostream>
#include <type_traits>

template <class T> auto kilometres(T metres) {
    return metres / 1000.0;
}
static_assert(std::is_same_v<decltype(kilometres(1)), double>);
static_assert(std::is_same_v<decltype(kilometres(1.0L)), long double>);
int main() {
    auto distance = kilometres(1250);
    std::cout << distance << " km\n";
    return distance == 1.25 && kilometres(500.0) == 0.5 ? 0 : 1;
}
