#include <iostream>

void card(int* balance, int amout)
{
    if (balance != nullptr)
    {
        *balance += amout;
    }
}

int main()
{
    int card_1 = 100;
    int* active_card = nullptr;
    active_card = &card_1;
    card(active_card, 1000);
    std::cout << "Card balance: " << card_1 << '\n';
    return 0;
}
