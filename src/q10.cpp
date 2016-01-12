
#include <iostream>
#include <cmath>
#include <iomanip>
#include "my_timer.hpp"
#include "primes.hpp"


int main()
{
  ulint sum = 2;  // start at 2
  for(ulint i = 3; i <= 2000000; i+=2)
  {
    if(isPrime(i))
      sum += i;
  }
  std::cout << sum << "\n";

  return 0;
}
