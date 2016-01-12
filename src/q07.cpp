
#include <iostream>
#include <vector>
#include "my_timer.hpp"
#include <cmath>
#include "primes.hpp"


int main() 
{
  std::vector<int> primes;
  ulint num = 3;
  primes.push_back(2);
  while(primes.size() < 10001)
  {
    if(isPrime(num))
      primes.push_back(num);
    num+=2;
  }
  std::cout << primes.back() << "\n";
  return 0;
}
