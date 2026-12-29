#include <iostream>
#include <string>
#include <string_view>
#include <type_traits>

template <class T> std::string field(const T& value) {
    if constexpr (std::is_convertible_v<const T&, std::string_view>) {
        std::string text = "\"";
        for (char c : std::string_view(value)) {
            if (c == '"')
                text += '"';
            text += c;
        }
        return text + '"';
    } else {
        static_assert(std::is_arithmetic_v<T>);
        return std::to_string(value);
    }
}
int main() {
    auto row = field("Desk, 12\"") + "," + field(3);
    std::cout << row << '\n';
    return row == "\"Desk, 12\"\"\",3" && field(std::string{}) == "\"\"" ? 0 : 1;
}
