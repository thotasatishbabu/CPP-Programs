#include <iostream>
#include <memory>
#include <string>

struct Session {
    std::string name;
    explicit Session(std::string id) : name(id) {}
    ~Session() {
        std::cout << "Closed " << name << '\n';
    }
};
int main() {
    auto owner = std::make_shared<Session>("desk-7");
    std::weak_ptr<Session> dashboard = owner;
    if (auto current = dashboard.lock())
        std::cout << "Online: " << current->name << '\n';
    else
        return 1;
    owner.reset();
    if (dashboard.lock())
        return 1;
    std::cout << "Offline\n";
}
