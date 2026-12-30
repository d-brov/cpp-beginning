#include <iostream>

int main()
{
  int gold = 0;
	int level = 0;
	const int price = 50;
	const int min_level = 5;
  std::cout << "Enter gold and lvl: ";
  std::cin >> gold >> level;
  if (gold >= price && level >= min_level)
  {
      gold -= price;
      std::cout << "Bought. Left: " << gold << '\n';
  }
  else
  {
      std::cout << "Cannot buy\n";
  }
    
  return 0;
}
