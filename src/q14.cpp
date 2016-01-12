
#include <iostream>
#include <vector>
#include "my_timer.hpp"

typedef unsigned long int ulint;

void getSequence(int num, std::vector<int> & sequence)
{
  while(1)
  {
    sequence.push_back(num);
    if(num == 1)
      break;
    if(!(num % 2))
      num /= 2;
    else
      num = (num * 3) + 1;
  }
}

int getSequenceLength(ulint num)
{
  int length = 0;
  while(1)
  {
    length++;
    if(num == 1)
      break;
    if(!(num % 2))
      num /= 2;
    else
      num = (num * 3) + 1;
  }
  return length;
}

int main()
{
  ulint longest_sequence = 0;
  int starting_number = 0;
//  std::vector<int> longest_seq;
  for(int i = 1; i < 1000000; i+=2)
  {
    ulint length = getSequenceLength(i);
    if(length > longest_sequence)
    {
      starting_number = i;
      longest_sequence = length;
    }
  }
//  for(const auto & n : longest_seq)
//    std::cout << n << ",";
//  std::cout << std::endl;
  std::cout << "Length " << longest_sequence << " start number " << starting_number << std::endl;
  return 0;
}
