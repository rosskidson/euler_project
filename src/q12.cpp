
#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
#include <cassert>
#include "my_timer.hpp"

typedef unsigned long int ulint;

bool isInt(double num)
{
  if(std::floor(num) == num)
    return true;
  else
    return false;
}

int getNumDivisors(int num)
{
  int num_divisors = 0;
  const double root = std::sqrt(num);

  // this is a hack to avoid checking in the loop for a natural root
  if(isInt(root))
    num_divisors--;

  for(int i = 1; i < int(root)+1; i++)
  {
    if(!(num % i))
    {
      num_divisors += 2;
    }
  }
  return num_divisors;
}


int main()
{

  int i = 1;
  int triangle_num = 0;
  while(true)
  {
    triangle_num += i++;
    if(getNumDivisors(triangle_num) > 500)
    {
      std::cout << triangle_num << std::endl;
      break;
    }
  }
  return 0;
}
