#ifndef PRIMES_H_
#define PRIMES_H_

typedef unsigned long int ulint;

bool isPrime(ulint num)
{
  if(num == 2)
    return true;
  if(!(num % 2))
    return false;
  const ulint root = ulint(std::sqrt(num) + 1);
  for(ulint i = 3; i < root; i+=2)
  {
    if(!(num % i))
      return false;
  }
  return true;
}

#endif
