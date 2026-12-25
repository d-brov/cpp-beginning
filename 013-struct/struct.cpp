#include <iostream>
#include <string>
#include <vector>

struct Secret
{
    std::string name = "IMPOSTER";
    int hp = 50;
    int armor = 5;
};

int main()
{
    Secret guy;
    guy.name = "Mike";
    guy.hp = 150;
    std::cout << guy.name << " HP: " << guy.hp << '\n';
    
    Secret guy2;
    guy2.name = "Dastin";
    guy2.hp;
    std::cout << guy2.name << " HP: " << guy2.hp << '\n';
    
    return 0;
}
