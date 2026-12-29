#include <iostream>
#include <string>
#include <string_view>
#include <vector>

using Fields = std::vector<std::string_view>;
Fields split(std::string_view line) {
    Fields out;
    for (;;) {
        auto end = line.find('|');
        out.push_back(line.substr(0, end));
        if (end == line.npos)
            return out;
        line.remove_prefix(end + 1);
    }
}
int main() {
    const std::string line = "WARN||timeout|";
    auto fields = split(line);
    for (auto field : fields)
        std::cout << '[' << field << ']';
    std::cout << '\n';
    return fields == Fields{"WARN", "", "timeout", ""} && fields[0].data() == line.data() ? 0
                                                                                          : 1;
}
