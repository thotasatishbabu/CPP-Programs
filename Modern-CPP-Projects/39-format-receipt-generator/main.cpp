#include <format>
#include <iostream>
#include <string>
#include <string_view>

std::string receipt(std::string_view name, unsigned cents) {
    auto amount = std::format("${}.{:02}", cents / 100, cents % 100);
    return std::format("{:<10}{:>8}", name, amount);
}
int main() {
    auto a = receipt("Tea", 205), b = receipt("Lunch", 1250);
    std::cout << a << '\n' << b << '\n';
    return a == "Tea          $2.05" && b == "Lunch       $12.50" ? 0 : 1;
}
