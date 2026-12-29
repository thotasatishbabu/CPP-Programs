#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <thread>
#include <vector>

int main() {
    const std::vector<std::string> docs{"red blue", "blue green"};
    std::map<std::string, int> index;
    {
        std::jthread worker([&] {
            for (const auto& doc : docs) {
                std::istringstream in(doc);
                std::string word;
                while (in >> word)
                    ++index[word];
            }
        });
    }
    for (const auto& [word, count] : index)
        std::cout << word << ": " << count << '\n';
    return index.size() == 3 && index.at("blue") == 2 && index.at("green") == 1 ? 0 : 1;
}
