#include <iostream>
#include <ranges>
#include <string>
#include <vector>

struct Contact {
    std::string email;
    bool optedIn;
};
int main() {
    std::vector<Contact> contacts{
        {"a@example.org", true}, {"b@example.org", false}, {"c@example.org", true}};
    auto list = contacts | std::views::filter([](const Contact& c) { return c.optedIn; }) |
                std::views::transform(&Contact::email) |
                std::ranges::to<std::vector<std::string>>();
    contacts.clear();
    for (const auto& address : list)
        std::cout << address << '\n';
    return list == std::vector<std::string>{"a@example.org", "c@example.org"} ? 0 : 1;
}
