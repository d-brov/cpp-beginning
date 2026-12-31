// Happy New Year! my last code in 2026! see u there, i will crush 2027

#include <iostream>
#include <string>

struct Person
{
    std::string name;
    int age = 0;
    std::string achievement;
    std::string goal;     
};

void card(const Person& user)
{
    std::cout << "====================================\n";
    std::cout << "             NEW YEAR CARD\n";
    std::cout << "====================================\n";
    std::cout << "Name: " << user.name << '\n';
    std::cout << "Age: " << user.age << '\n';
    std::cout << "2026 Achievement: " << user.achievement << '\n';
    std::cout << "2027 Goal: " << user.goal << '\n';
    std::cout << "=====================================\n";
    std::cout << "Happy New Year, " << user.name << '\n';
}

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
    std::getline(std::cin, user.goal);

    card(user);
    return 0;

 } 

