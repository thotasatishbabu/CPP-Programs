#include <iostream>
#include <string>

struct Sender {
    virtual ~Sender() = default;
    virtual std::string send(const std::string& text) const = 0;
};
struct Email final : Sender {
    std::string send(const std::string& text) const override {
        return "Email: " + text;
    }
};
struct Sms final : Sender {
    std::string send(const std::string& text) const override {
        return "SMS: " + text;
    }
};
std::string notify(const Sender& channel) {
    return channel.send("Order ready");
}
int main() {
    auto email = notify(Email{}), sms = notify(Sms{});
    std::cout << email << '\n' << sms << '\n';
    return email == "Email: Order ready" && sms == "SMS: Order ready" ? 0 : 1;
}
