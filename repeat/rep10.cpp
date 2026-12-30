#include <iostream>

int main()
{
    int hp = 20;
    const int dmg = 2;
    int blocks = 0;
    std::cout << "Enter fall blocks: ";
    std::cin >> blocks;
    hp -= dmg * blocks;
    std::cout << "HP left: " << hp << '\n';

    return 0;
}
