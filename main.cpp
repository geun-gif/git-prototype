#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> items = {"sword", "potion", "potion", "shield"};
    std::map<std::string, int> counts;

    for (const auto& item : items) {
        counts[item]++;
    }

    for (auto it = counts.begin(); it != counts.end(); ++it) {
        std::cout << it->first << ": " << it->second << '\n';
    }
    return 0;
}