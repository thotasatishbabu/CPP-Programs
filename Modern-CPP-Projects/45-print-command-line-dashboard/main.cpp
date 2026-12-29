#include <iostream>
#include <print>
#include <sstream>
#include <string>
#include <vector>

struct Service {
    std::string name;
    int requests;
};
void dashboard(std::ostream& out, const std::vector<Service>& services) {
    long long total = 0;
    for (const auto& row : services) {
        std::println(out, "{:<10}{:>5}", row.name, row.requests);
        total += row.requests;
    }
    std::println(out, "Total: {}", total);
}
int main() {
    std::ostringstream report, empty;
    dashboard(report, {{"Search", 120}, {"Orders", 45}});
    dashboard(empty, {});
    std::print("{}", report.str());
    return report.str() == "Search      120\nOrders       45\nTotal: 165\n" &&
                   empty.str() == "Total: 0\n"
               ? 0
               : 1;
}
