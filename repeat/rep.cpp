#include <iostream>

int main()
{
    int hp = 100;
    int damage = 0;
    std::cout << "Enter damage: ";
    std::cin >> damage;
    hp -= damage;
    std::cout << "HP left: " << hp << '\n';
    return 0;
}
