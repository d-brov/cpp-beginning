#include <iostream>

void damage(int& hp, int dmg)
{
    hp -= dmg;
}

int main()
{
    int enemy_hp = 100;
    damage(enemy_hp, 50);
    std::cout << "YOUR HP: " << enemy_hp << '\n';
    return 0;
}
