#include <iostream>

int main()
{
    int gifts = 5;
    while (gifts > 0)
    {
        gifts -= 1;
        std::cout << "Opened a gift! Gifts left: " << gifts << '\n';
    }

    return 0;
}
