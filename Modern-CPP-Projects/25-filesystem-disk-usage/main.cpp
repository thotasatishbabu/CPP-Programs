#include <cstdint>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <limits>

namespace fs = std::filesystem;
std::uintmax_t usage(const fs::path& root) {
    std::uintmax_t bytes = 0;
    for (const auto& file : fs::recursive_directory_iterator(root)) {
        if (!fs::is_regular_file(file.symlink_status()))
            continue;
        auto size = file.file_size();
        if (size > std::numeric_limits<std::uintmax_t>::max() - bytes)
            throw std::overflow_error("Byte total overflow");
        bytes += size;
    }
    return bytes;
}
int main(int argc, char** argv) try {
    if (argc == 2) {
        std::cout << usage(argv[1]) << " bytes\n";
        return 0;
    }
    if (argc != 1 || !fs::create_directory("usage-sample")) {
        std::cerr << "Supply one directory or run in an empty folder\n";
        return 1;
    }
    fs::create_directory("usage-sample/sub");
    std::ofstream("usage-sample/a") << "abc";
    std::ofstream("usage-sample/sub/b") << "de";
    auto bytes = usage("usage-sample");
    std::cout << bytes << " bytes\n";
    fs::remove("usage-sample/a");
    fs::remove("usage-sample/sub/b");
    fs::remove("usage-sample/sub");
    fs::remove("usage-sample");
    try {
        usage("usage-sample");
        return 1;
    } catch (const fs::filesystem_error& e) {
        std::cout << "Missing directory detected: " << e.path1() << '\n';
    }
    return bytes == 5 ? 0 : 1;
} catch (const fs::filesystem_error& e) {
    std::cerr << e.what() << '\n';
    return 1;
}
