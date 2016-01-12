
#include <iostream>
#include <algorithm>
#include "my_timer.hpp"

bool isDivisible(uint number)
{
  for(int i = 20; i >= 1; i--)
  {
    if(number % i)
      return false;
  }
  return true;
}

int main() 
{
  for(uint i = 20; i < 1000000000; i+=20)
  {
    if(isDivisible(i))
    {
      std::cout << i << "\n";
      break;
    }
  }
  
  return 0;
}
