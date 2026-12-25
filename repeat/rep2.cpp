#include <iostream>

int main()
{
    int gold = 100;
    int packs = 0;
    
    const int ammo_price = 15;
    std::cout << "Enter packs count: ";
    std::cin >> packs;
    gold -= ammo_price * packs;
    std::cout << "Gold left: " << gold << '\n';
    return 0;
}
