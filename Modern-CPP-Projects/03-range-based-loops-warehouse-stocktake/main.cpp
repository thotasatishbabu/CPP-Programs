#include <fstream>
#include <iostream>
#include <limits>
#include <map>
#include <sstream>
#include <string>
#include <vector>

struct Bin {
    std::string aisle;
    int quantity;
};

bool printStocktake(const std::vector<Bin>& bins) {
    std::map<std::string, long long> totals;
    for (const auto& bin : bins) {
        auto& total = totals[bin.aisle];
        if (total > std::numeric_limits<long long>::max() - bin.quantity) {
            std::cerr << "Quantity overflow in aisle " << bin.aisle << '\n';
            return false;
        }
        total += bin.quantity;
    }

    for (const auto& aisle : totals) {
        std::cout << aisle.first << ": " << aisle.second << '\n';
    }
    std::cout << "Bins counted: " << bins.size() << '\n';
    return true;
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: stocktake <input-file>\n";
        return 1;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::cerr << "Cannot open " << argv[1] << '\n';
        return 1;
    }

    std::vector<Bin> bins;
    std::string line;
    while (std::getline(input, line)) {
        std::istringstream row(line);
        Bin bin;
        std::string extra;
        if (!(row >> bin.aisle >> bin.quantity) || bin.quantity < 0 || row >> extra) {
            std::cerr << "Invalid bin at line " << bins.size() + 1 << '\n';
            return 1;
        }
        bins.push_back(bin);
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read " << argv[1] << '\n';
        return 1;
    }
    return printStocktake(bins) ? 0 : 1;
}
