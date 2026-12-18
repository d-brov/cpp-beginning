#include <iostream>
#include <string>

int main() {
    std::string name;
    int lvl;
    std::cout << "Enter new hero name: ";
    std::cin >> name;
    std::cout << "Enter lvl: ";
    std::cin >> lvl;
    std::cout << "Player " << name << " (Level " << lvl << ") joined\n";
    return 0;
}
