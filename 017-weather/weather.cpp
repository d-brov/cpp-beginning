#include <iostream>
#include <string>
#include <unordered_map>

enum class Weather
{
    Clear,
    Rain,
    Thunder
};

int main()
{
    Weather current = Weather::Rain;
    if (current == Weather::Rain)
    {
        std::cout << "Its raining\n";
    }

    std::unordered_map<std::string, int> mob_damage = 
    {
        {"Zombie", 3},
        {"Spider", 2}
    };

    mob_damage["Skeleton"] = 4;
    std::cout << "Skeleton damage: " << mob_damage["Skeleton"] << '\n';

    return 0;
}
