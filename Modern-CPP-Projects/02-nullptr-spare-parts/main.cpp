#include <iostream>
#include <string>
#include <vector>

struct Part {
    std::string id;
    std::string name;
    int stock;
};

const Part* findPart(const std::vector<Part>& inventory, const std::string& id) {
    for (const auto& part : inventory) {
        if (part.id == id) {
            return &part;
        }
    }
    return nullptr;
}

int main(int argc, char* argv[]) {
    if (argc != 2 || argv[1][0] == '\0') {
        std::cerr << "Usage: parts <part-id>\n";
        return 1;
    }

    const std::vector<Part> inventory{
        {"OF01", "Oil filter", 12},
        {"BP02", "Brake pads", 0},
        {"SP03", "Spark plug", 4}
    };

    const Part* part = findPart(inventory, argv[1]);
    if (part == nullptr) {
        std::cerr << argv[1] << ": unknown part ID\n";
        return 2;
    }

    std::cout << part->id << " " << part->name << ": ";
    if (part->stock == 0) {
        std::cout << "out of stock\n";
    } else {
        std::cout << part->stock << " in stock\n";
    }
}
