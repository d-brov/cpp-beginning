#pragma once

class Chest
{
private:
    int gold = 0;

public:
    void add_gold(int amount);
    int get_gold();
};
