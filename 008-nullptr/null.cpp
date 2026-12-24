#include <iostream>
#include <string>

void heal_target(int* targ_hp, int amout)
{
    if (targ_hp != nullptr)
    {
        *targ_hp += amout;
        return;
    }
}

int main()
{
    int your_hp = 50;
    int* your = nullptr;
    your = &your_hp;
    heal_target(your, 30);
    std::cout << "Your HP: " << your_hp << '\n';
    
    return 0;
}
