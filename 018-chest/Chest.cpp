#include "Chest.h"

void Chest::add_gold(int amount)
{
    gold += amount;
}

int Chest::get_gold()
{
    return gold;
}
