#include <iostream>
#include <memory>
#include <string>

class Spider
{
private:
    int hp = 16;

public:
    void bite(const std::string& target)
    {
        std::cout << "Spider bit " << target << " | HP: " << hp << '\n';
    }
};

int main()
{
    std::unique_ptr<Spider> mob = std::make_unique<Spider>();
    mob->bite("Elliot");
    return 0;
}
