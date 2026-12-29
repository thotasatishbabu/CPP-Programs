#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

int main() {
    const std::vector<std::pair<std::string, int>> sales{
        {"West", 1500}, {"East", 500}, {"West", -200}};
    std::map<std::string, long long> totals;
    for (const auto& [region, cents] : sales)
        totals[region] += cents;
    for (const auto& [region, cents] : totals)
        std::cout << region << ": " << cents << " cents\n";
    return totals.size() == 2 && totals.at("West") == 1300 && totals.at("East") == 500 ? 0 : 1;
}
