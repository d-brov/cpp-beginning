#include <iostream>
#include "Chest.h"

int main()
{
    Chest box;
    box.add_gold(50);
    std::cout << "Gold in chest: " << box.get_gold() << '\n';

    return 0;
}
