#include <iostream>
#include <string>

struct Cart {
    int items;
    std::string address;
};
template <class... Rules> bool valid(const Cart& cart, Rules... rules) {
    static_assert(sizeof...(rules) > 0);
    return (rules(cart) && ...);
}
int main() {
    int checks = 0;
    auto stock = [](const Cart& c) { return c.items > 0 && c.items <= 10; };
    auto delivery = [&](const Cart& c) {
        ++checks;
        return !c.address.empty();
    };
    if (valid({0, "Home"}, stock, delivery) || checks != 0)
        return 1;
    if (valid({2, ""}, stock, delivery) || !valid({1, "Home"}, stock, delivery))
        return 1;
    std::cout << "Delivery checks: " << checks << '\n';
    return checks == 2 ? 0 : 1;
}
