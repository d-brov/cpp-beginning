#include <iostream>

int main()
{
    int oranges = 3;
    for (int i = 0; i < 10; ++i)
    {
        if (oranges > 0)
        {
            oranges -= 1;
            std::cout << "Ate! Left: " << oranges << '\n';
        }
        else
        {
            std::cout << "No oranges";\
            break;
        }
    }
    return 0;
}
