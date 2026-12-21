#include <iostream>
#include <vector>
#include <string>

int main() 
{
    std::vector<std::string> loot = {"Gold", "Pickaxe", "Map"};
    loot.push_back("Axe");

    std::cout << "---YOUR BACKPACK---\n";
    for (const auto& item : loot) {
        std::cout << "- " << item << '\n';
    }
    return 0;
}
