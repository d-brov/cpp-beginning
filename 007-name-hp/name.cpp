#include <iostream>
#include <string>

void status(const std::string& name, int hp)
{
    std::cout << name << " HP: " << hp << '\n';
}

int main()
{
    std::string name;
    std::cout << "Enter your name: ";
    std::cin >> name;
    int hp = 100;
    status(name, hp);
    
    return 0;
}
