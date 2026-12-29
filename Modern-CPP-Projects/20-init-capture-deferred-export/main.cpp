#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <utility>

auto defer(std::ofstream stream) {
    return [file = std::move(stream)]() mutable {
        file << "item,qty\npen,3\n";
        file.close();
        return !file.fail();
    };
}
int main() {
    const char* path = "queued-export.csv";
    if (std::filesystem::exists(path)) {
        std::cerr << "Use an empty directory\n";
        return 1;
    }
    auto task = defer(std::ofstream(path));
    if (!task()) {
        std::cerr << "Export failed\n";
        return 1;
    }
    std::ifstream file(path);
    std::string header, line;
    std::getline(file, header);
    std::getline(file, line);
    file.close();
    std::filesystem::remove(path);
    std::cout << line << '\n';
    return header == "item,qty" && line == "pen,3" ? 0 : 1;
}
