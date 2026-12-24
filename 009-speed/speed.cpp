#include <iostream>
#include <string>

void speed_blah(int* speed_ptr, int bonus)
{
    if (speed_ptr != nullptr)
    {
        *speed_ptr += bonus;
    }
}

int main()
{
    int speed = 10;
    int* ptr = nullptr;
    ptr = &speed;
    speed_blah(ptr, 5);
    std::cout << "Speed: " << speed << '\n';

    return 0;
}
