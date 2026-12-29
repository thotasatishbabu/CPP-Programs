#include <iostream>
#include <string>
#include <variant>
#include <vector>

struct Connected {
    std::string id;
};
struct Reading {
    int value;
};
struct Offline {};
using Event = std::variant<Connected, Reading, Offline>;
struct Router {
    std::string operator()(const Connected& e) const {
        return "Online " + e.id;
    }
    std::string operator()(Reading e) const {
        return "Reading " + std::to_string(e.value);
    }
    std::string operator()(Offline) const {
        return "Offline";
    }
};
int main() {
    std::vector<Event> events{Connected{"S2"}, Reading{18}, Offline{}};
    std::vector<std::string> messages;
    for (const auto& event : events) {
        messages.push_back(std::visit(Router{}, event));
        std::cout << messages.back() << '\n';
    }
    return messages == std::vector<std::string>{"Online S2", "Reading 18", "Offline"} ? 0 : 1;
}
