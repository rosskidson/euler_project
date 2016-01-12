#include <iostream>
#include "my_timer.hpp"
#include <cmath>
#include "primes.hpp"


int main() {
  ulint input = 600851475143;
  for(ulint i = 3; i < input; i+=2)
  {
    if((input % i) == 0)
    {
      const int other_factor = input/i;
      if(isPrime(other_factor))
      {
        std::cout << other_factor << "\n";
        break;
      }
    }
  }

  return 0;
  
}
