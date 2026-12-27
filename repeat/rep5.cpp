#include <iostream>
#include <memory>

class Zombie
{
public:
    void walk()
    {
        std::cout << "Zombie is walking\n";
    }
};

int main()
{
    std::unique_ptr<Zombie> enemy = std::make_unique<Zombie>();
    enemy->walk();
    return 0;
}
