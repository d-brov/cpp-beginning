#include <iostream>
#include <string>
#include <vector>

struct Product
{
    std::string name;
    int price = 0;
};


int main()
{
    std::vector<Product> cart = 
    {
        {"Burger", 3},
        {"Microphone", 50}
    };
    cart.push_back({"Coffee", 2});
    for (const Product& item : cart)
    {
        std::cout << item.name << " - " << item.price << " dollars\n";
    }
    return 0;
}
