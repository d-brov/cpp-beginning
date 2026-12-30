#include <iostream>

int main()
{
    int hp = 60;
    const int max_xp = 100;
    int heal = 0;
    std::cout << "Enter heal: ";
    std::cin >> heal;
    hp += heal;
    if (hp > max_xp)
    {
        hp = max_xp;
    }
    std::cout << "Current hp: " << hp << '\n';

    return 0;
}
