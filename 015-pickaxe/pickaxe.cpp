#include <iostream>

class Pickaxe
{
    public:
        virtual void mine()
        {
            std::cout << "Mining slow" << '\n';
        }
};

class DiamondPickaxe : public Pickaxe
{
    public:
        void mine() override
        {
            std::cout << "Mining fast" << '\n';
        }
};

int main()
{
    DiamondPickaxe pick;
    pick.mine();

    return 0;
}
