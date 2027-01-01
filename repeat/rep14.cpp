#include <iostream>

int main()
{
    int sparklers = 4;
    int count = 0;
    std::cout << "How many sparklers to light: ";
    std::cin >> count;

    for (int i = 0; i < count; ++i)
    {
        if (sparklers > 0)
        {
            sparklers -= 1;
            std::cout << "Sparkler #" << (i + 1) << " lit! Left: " << sparklers << '\n';
        }
        else
        {
            std::cout << "Box is empty\n";
            break;
        }
    }

    return 0;
}
