#include <iostream>
#include <memory>
#include <string>
#include <type_traits>

struct Driver {
    virtual ~Driver() = default;
    virtual std::string print() const = 0;
};
struct Laser : Driver {
    std::string print() const override {
        return "Laser page";
    }
};
std::unique_ptr<Driver> create(const std::string& model) {
    if (model == "laser")
        return std::make_unique<Laser>();
    return nullptr;
}
int main() {
    auto printer = create("laser");
    static_assert(!std::is_copy_constructible_v<decltype(printer)>);
    if (!printer || create("unknown"))
        return 1;
    std::cout << printer->print() << '\n';
    return printer->print() == "Laser page" ? 0 : 1;
}
