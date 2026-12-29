#include <iostream>

int main()
{
    const int percoal = 8;
    int coal = 0;
    std::cout << "Coal count: ";
    std::cin >> coal;
    int smelted = coal * percoal;
    std::cout << "Items smelted: " << smelted << '\n';

    return 0;
}
