#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> bag = {"map", "meat", "cake"};
    bag.push_back("pickaxe");
    for (const std::string& item : bag)
    {
        std::cout << "item: " << item << '\n';
    }
    return 0;
}
