#include <iostream>
#include <string>

void print_quest(const std::string& title, int reward)
{
    std::cout << "Quest: " << title << " | " "Reward: " << reward << '\n';
}

int main()
{
    std::string quest_name = "fing key";
    int gold_reward = 200;
    print_quest(quest_name, gold_reward);
    return 0;
}

