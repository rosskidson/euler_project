
#include <iostream>
#include <cmath>
#include <iomanip>
#include "my_timer.hpp"

bool isInt(double num)
{
  if(std::floor(num) == num)
    return true;
  else
    return false;
}

int main()
{
  for(int a = 1; a <= 998; a++)
  {
    for(int b = a; b <= 998; b++)
    {
      const double c = std::sqrt(a*a + b*b);
      if(isInt(c))
      {
        if(a + b + c == 1000)
        {
          std::cout << a << " " << b << " " << std::sqrt(a*a + b*b) << std::endl;
          std::cout << std::fixed << "product " << a * b * c << std::endl;
          break;
        }
      }
    }
  }

  return 0;
}
