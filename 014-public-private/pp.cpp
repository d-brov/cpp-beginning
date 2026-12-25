#include <iostream>
#include <string>
#include <vector>

class Turret
{
    private:
        int ammo;

    public:
        Turret(int start_ammo)
        {
            ammo = start_ammo;
        }
        void shot()
        {
            ammo -= 1;
            std::cout << "Ammo left: " << ammo << '\n';
        }

        void reload(int bullets)
        {
            ammo += bullets;
            std::cout << "Reloaded! Ammo: " << ammo << '\n';
        }

};

int main()
{
    Turret tower(10);
    tower.shot();
    tower.reload(5);
    return 0;
}
