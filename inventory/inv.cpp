#include <iostream>
#include <vector>
#include <string>

int main() 
{
    std::vector<std::string> inventory = {"banana", "toy"};
    inventory.push_back("minion");

    std::cout << "Items count: " << inventory.size() << '\n';
    std::cout << "First item: " << inventory[0] << '\n';
    std::cout << "Latest loot: " << inventory[2] << '\n';

    return 0;
}
