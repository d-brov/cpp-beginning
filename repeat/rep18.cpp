#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> goals = {"buy a burger", "buy a new microphone"};

    std::string new_goal;
    std::cout << "Enter new goal: ";
    std::getline(std::cin, new_goal);
    goals.push_back(new_goal);
    std::cout << "========================\n";
    std::cout << "Total goals: " << goals.size() << '\n';
    for (const std::string& goal : goals)
    {
        std::cout << "- " << goal << '\n';
    }
    std::cout << "========================\n";
    return 0;
}
