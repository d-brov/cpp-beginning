#include <iostream>

int main()
{
    int levels = 30;
    const int cost = 4;
    int repairs = 0;
    std::cout << "Enter repairs count: ";
    std::cin >> repairs;
    levels -= cost * repairs;
    std::cout << "Left: " << levels << '\n';

    return 0;
}
