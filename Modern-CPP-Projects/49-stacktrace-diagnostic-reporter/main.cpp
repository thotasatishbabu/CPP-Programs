#include <iostream>
#include <optional>
#include <stacktrace>
#include <string>

struct Diagnostic {
    std::string message;
    std::stacktrace frames;
};
std::optional<Diagnostic> loadConfig(bool present) {
    if (present)
        return std::nullopt;
    return Diagnostic{"Configuration missing", std::stacktrace::current(0, 8)};
}
int main() {
    if (loadConfig(true))
        return 1;
    auto error = loadConfig(false);
    if (!error || error->frames.empty()) {
        std::cerr << "Trace unavailable\n";
        return 1;
    }
    std::cout << error->message << ": " << error->frames.size() << " frames\n";
    return error->message == "Configuration missing" && error->frames.size() <= 8 ? 0 : 1;
}
