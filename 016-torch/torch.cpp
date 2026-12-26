#include <iostream>
#include <memory>

class Torch
{
public:
    void light()
    {
        std::cout << "==Area lit==\n";
    }
};

int main()
{
    std::unique_ptr<Torch> item = std::make_unique<Torch>();
    item->light();
    return 0;
}
