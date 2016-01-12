
#include <iostream>
#include <vector>
#include <algorithm>
#include <cassert>
#include "my_timer.hpp"

bool isNumberPalindrone(uint number)
{
  std::string num_str = std::to_string(number);
  for(uint i = 0; i < num_str.size() / 2; i++)
  {
    if(num_str.at(i) != num_str.at(num_str.size() - 1 - i))
      return false;
  }
  return true;
}

int main() 
{
  // do a limited n^2 search by counting down to a certain limit
  int limit = 100;
  int start = 999;
  int biggest_num = 0;
  for(int i = start; i > start - limit; i--)
  {
    for(int j = start; j > start - limit; j--)
    {
      const int num = i*j;
      if(isNumberPalindrone(num))
      {
        if(biggest_num < num)
          biggest_num = num;
//        std::cout << i << "," << j << "\n";
      }
    }
  }
  std::cout << biggest_num << "\n";
    

  return 0;
}
