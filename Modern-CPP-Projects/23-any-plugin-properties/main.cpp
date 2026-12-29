#include <any>
#include <iostream>
#include <map>
#include <string>

using Properties = std::map<std::string, std::any>;
std::string readInt(const Properties& properties, const std::string& key) {
    auto found = properties.find(key);
    if (found == properties.end())
        return "missing: " + key;
    if (auto* value = std::any_cast<int>(&found->second))
        return std::to_string(*value);
    return "expected integer: " + key;
}
int main() {
    Properties props{{"width", 800}, {"height", std::string("600")}};
    for (auto key : {"width", "height", "depth"})
        std::cout << readInt(props, key) << '\n';
    return readInt(props, "width") == "800" &&
                   readInt(props, "height") == "expected integer: height" &&
                   readInt(props, "depth") == "missing: depth"
               ? 0
               : 1;
}
