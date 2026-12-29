#include <cctype>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

struct Vehicle {
    std::string id;
    std::string make;
    int odometerKm;
    int lastServiceKm;
};

void printServiceReport(const std::vector<Vehicle>& fleet) {
    constexpr int serviceIntervalKm = 10000;
    std::size_t due = 0;

    for (const auto& car : fleet) {
        const auto distance = car.odometerKm - car.lastServiceKm;
        if (distance >= serviceIntervalKm) {
            std::cout << car.id << ' ' << car.make << ": " << distance
                      << " km since service\n";
            ++due;
        }
    }
    std::cout << "Due: " << due << " of " << fleet.size() << '\n';
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: fleet <input-file>\n";
        return 1;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::cerr << "Cannot open " << argv[1] << '\n';
        return 1;
    }

    std::vector<Vehicle> fleet;
    std::string line;
    std::size_t lineNumber = 0;
    while (std::getline(input, line)) {
        ++lineNumber;
        std::istringstream row(line);
        Vehicle car;
        std::string extra;
        if (!(row >> car.id >> car.make >> car.odometerKm)
            || !std::isspace(row.peek()) || !(row >> car.lastServiceKm)
            || row >> extra || car.lastServiceKm < 0 || car.odometerKm < car.lastServiceKm) {
            std::cerr << "Invalid record at line " << lineNumber << '\n';
            return 1;
        }
        fleet.push_back(car);
    }
    if (input.bad() || !input.eof()) {
        std::cerr << "Cannot read " << argv[1] << '\n';
        return 1;
    }
    printServiceReport(fleet);
}
