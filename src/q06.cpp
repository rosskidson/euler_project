
#include <iostream>
#include "my_timer.hpp"

int main() 
{
  int square_sum = 0;
  int sum = 0;
  for(int i = 1; i <= 100; i++)
  {
    sum += i;
    square_sum += (i * i);
  }
  std::cout << ((sum * sum) - square_sum) << "\n";
  return 0;
}
