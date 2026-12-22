#include <iostream>
#include <vector>
#include <string>

int main() 
{
    std::vector<std::string> loot = {"Gold", "Food", "Water"};
    loot.push_back("Cookie");
    loot.push_back("Minion");

    bool hasMinion = false;

    std::cout << "--- BACKPACK ---\n";
    for (const auto& item : loot) 
    {
        std::cout << "- " << item << '\n';

        if (item == "Minion")
        {
            hasMinion = true;
        }
    }

    if (hasMinion) 
    {
        std::cout << "\n===You are ready.===\n";
    } 
    else 
    {
        std::cout << "\nWarning: you do NOT have any minions!\n";
    }
    return 0;
}
