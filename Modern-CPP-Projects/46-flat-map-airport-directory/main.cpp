#include <chrono>
#include <flat_map>
#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

using Clock = std::chrono::steady_clock;
const std::vector<std::pair<std::string, int>> airports{{"SEA", 1}, {"BOM", 2}, {"LHR", 3},
                                                        {"HYD", 4}, {"AMS", 5}, {"DEL", 6}};
template <class Directory> bool measure(const char* label) {
    Directory directory;
    auto start = Clock::now();
    for (int i = 0; i < 1000; ++i) {
        directory.clear();
        for (const auto& [code, id] : airports)
            directory.emplace(code, id);
    }
    auto inserted = Clock::now();
    int checksum = 0;
    for (int i = 0; i < 1000; ++i)
        for (const auto& row : airports)
            checksum += directory.at(row.first);
    auto end = Clock::now();
    using Us = std::chrono::duration<double, std::micro>;
    std::cout << label << ": rebuild " << Us(inserted - start).count() << " us, lookup "
              << Us(end - inserted).count() << " us\n";
    return checksum == 21000 && directory.size() == airports.size() &&
           !directory.contains("XXX");
}
int main() {
    return measure<std::flat_map<std::string, int>>("flat_map") &&
                   measure<std::map<std::string, int>>("map")
               ? 0
               : 1;
}
