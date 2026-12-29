#include <charconv>
#include <expected>
#include <iostream>
#include <string>
#include <string_view>

struct Error {
    int line;
    std::string message;
};
std::expected<unsigned, Error> parse(std::string_view text, int line) {
    if (text.empty())
        return std::unexpected(Error{line, "empty amount"});
    unsigned cents;
    const char* end = text.data() + text.size();
    auto result = std::from_chars(text.data(), end, cents);
    if (result.ec != std::errc{} || result.ptr != end)
        return std::unexpected(Error{line, "invalid cents"});
    return cents;
}
int main() {
    auto good = parse("1250", 1), bad = parse("90x", 2), empty = parse("", 3);
    if (!good || *good != 1250 || bad || empty || parse("-1", 4))
        return 1;
    std::cout << *good << " cents\nLine " << bad.error().line << ": " << bad.error().message
              << '\n';
    return bad.error().line == 2 && empty.error().message == "empty amount" ? 0 : 1;
}
