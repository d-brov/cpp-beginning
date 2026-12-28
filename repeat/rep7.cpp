#include <iostream>

int main()
{
    int xp = 1000;
    const int mob_xp = 40;
    int killed = 0;
    std::cout << "How many mobs you killed: ";
    std::cin >> killed;
    xp += mob_xp * killed;
    std::cout << "Total XP: " << xp << '\n'; 

    return 0;
}
