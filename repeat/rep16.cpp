#include <iostream>

void add_gift(int& balance, int gift)
{
    balance += gift;
}

int main()
{
    int money = 1000;
    add_gift(money, 1500);
    std::cout << "Balance: " << money;

    return 0;
}
