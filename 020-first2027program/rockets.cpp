// happy New Year
#include <iostream>

int main()
{
    int rockets = 10;
    int launches = 0;
    std::cout << "Enter launches: ";
    std::cin >> launches;
    for (int i = 0; i < launches; i++)
    {
        rockets -= 1;
        std::cout << "Firework #" << (i + 1) << "! Rockets left: " << rockets << '\n';
    }

    return 0;
}
