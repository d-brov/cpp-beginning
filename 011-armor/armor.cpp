#include <iostream>

void rep_arm(int* armor, int points)
{
    if (armor != nullptr)
    {
        *armor += points;
    }
}
int main()
{
    int chestarm = 50;
    int* slot = nullptr;
    slot = &chestarm;
    rep_arm(slot, 20);
    std::cout << "Armor: " << chestarm << '\n';
    return 0;
}
