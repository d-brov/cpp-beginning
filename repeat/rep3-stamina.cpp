#include <iostream>

void drain_stamina(int& stamina, int cost)
{
    stamina -= cost;
}
int main()
{
    int stamina = 100;
    drain_stamina(stamina, 35);
    std::cout << "Stamina: " << stamina << '\n';
    return 0;
}
