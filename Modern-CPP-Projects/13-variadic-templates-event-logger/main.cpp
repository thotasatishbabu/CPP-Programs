#include <iostream>
#include <sstream>
#include <string>

void append(std::ostream&) {}
template <class T, class... Rest>
void append(std::ostream& out, const T& field, const Rest&... rest) {
    out << ' ' << field;
    append(out, rest...);
}
template <class... Fields> std::string event(const std::string& name, const Fields&... fields) {
    std::ostringstream out;
    out << name;
    append(out, fields...);
    return out.str();
}
int main() {
    auto line = event("dispatch", 42, "kg", 2.5);
    std::cout << line << '\n';
    return line == "dispatch 42 kg 2.5" && event("idle") == "idle" ? 0 : 1;
}
