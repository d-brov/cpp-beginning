#include <iostream>
#include <string>

struct Person
{
    std::string name;
    int age = 0;
    std::string achievement;
    std::string goal;     
};
int main()
{
    Person user;

    std::cout << "Enter your name: ";
    std::getline(std::cin, user.name);
    std::cout << "Enter age: ";
    std::cin >> user.age;
    std::cin.ignore();
    std::cout << "Enter achievement: ";
    std::getline(std::cin, user.achievement);
    std::cout << "Enter goal: ";
    std::getline(std::cin, user.goal)
    return 0;
}
