
#include <iostream>
#include "my_timer.hpp"

int main() 
{
  int number = 1;
  int last_number = 1;
  int next_number = 0;
  int sum = 0;
  while(number < 4000000)
  {
    if(!(number % 2))
      sum += number;
    std::cout << number << ",";
    next_number = last_number + number;
    last_number = number;
    number = next_number;
  }
  
  std::cout << "\n" << sum << "\n";  

  return 0;
}
