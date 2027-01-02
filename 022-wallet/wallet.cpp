#include <iostream>

void spend(int* wallet, int cost)
{
    if (wallet != nullptr)
    {
        *wallet -= cost;
    }
}

int main()
{
    int main_wallet = 500;
    int savings = 2000;
    int* current = nullptr;
    current = &main_wallet;
    spend(current, 100);
    current = &savings;
    spend(current, 300);
    std::cout << "Main: " << main_wallet << ", savings: " << savings << '\n';

    return 0;
}
