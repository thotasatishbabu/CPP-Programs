#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <thread>

int scan(const char* path) {
    std::ifstream file(path);
    if (!file)
        return -1;
    std::string line;
    int count = 0;
    while (std::getline(file, line))
        if (line.starts_with("ERROR "))
            ++count;
    return file.bad() || !file.eof() ? -1 : count;
}
int main() {
    if (std::filesystem::exists("scanner-a.log") || std::filesystem::exists("scanner-b.log") ||
        std::filesystem::exists("scanner-missing.log")) {
        std::cerr << "Use an empty working directory\n";
        return 1;
    }
    std::ofstream("scanner-a.log") << "INFO up\nERROR timeout\n";
    std::ofstream("scanner-b.log") << "ERROR read\nERROR write\n";
    int first = 0, second = 0;
    std::jthread a([&] { first = scan("scanner-a.log"); });
    std::thread b([&] { second = scan("scanner-b.log"); });
    b.join();
    a.join();
    std::filesystem::remove("scanner-a.log");
    std::filesystem::remove("scanner-b.log");
    if (first != 1 || second != 2 || scan("scanner-missing.log") != -1)
        return 1;
    std::cout << "Errors: " << first + second << '\n';
}
