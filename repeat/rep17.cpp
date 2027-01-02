#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<int> scores = {10, 20, 30, 40};
    scores.push_back(50);
    std::cout << "Count: " << scores.size() << '\n';
    for (int i : scores)
    {
        std::cout << i << '\n';
    }
    return 0;
}
