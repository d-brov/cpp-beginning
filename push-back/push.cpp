#include <iostream>
#include <vector>

int main()
{
    std::vector<int> hits = {15, 30, 5};
    hits.push_back(75);
    for (int dmg : hits)
    {
        std::cout << "Hit: " << dmg << '\n';
    }
    return 0;
}

