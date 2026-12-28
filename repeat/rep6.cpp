#include <iostream>

int main()
{
    int batches = 0;

    std::cout << "Enter batches: ";
    std::cin >> batches;

    const int gold_cost = 15;
    const int wood_cost = 4;

    if (batches > 0)
    {
        int g_total = gold_cost * batches;
        int w_total = wood_cost * batches;
        std::cout << "For " << batches << " batches you need " << g_total << " gold and " << w_total << " wood\n";
    }
    else
    {
        std::cout << "Stopped.\n";
    }

    return 0;
}
