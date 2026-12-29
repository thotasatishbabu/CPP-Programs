#include <iostream>
#include <map>
#include <optional>
#include <string>

using Settings = std::map<std::string, int>;
std::optional<int> lookup(const Settings& settings, const std::string& key) {
    auto item = settings.find(key);
    if (item == settings.end())
        return std::nullopt;
    return item->second;
}
int main() {
    const Settings settings{{"retries", 0}, {"timeout", 30}};
    auto retries = lookup(settings, "retries").value_or(3);
    auto delay = lookup(settings, "delay").value_or(5);
    std::cout << "Retries: " << retries << ", delay: " << delay << '\n';
    return retries == 0 && delay == 5 && lookup(settings, "timeout") == 30 ? 0 : 1;
}
