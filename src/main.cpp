// Copyright 2022 NNTU-CS
#include <iostream>
#include "alg.h"

int main() {
  unsigned int maxlen = 0;
  uint64_t lbound = 2;
  uint64_t rbound = 1000000;

  unsigned int num = seqCollatz(&maxlen, lbound, rbound);
  uint64_t maxVal = collatzMaxValue(num);

  std::cout << num << std::endl;
  std::cout << maxVal << std::endl;
  std::cout << maxlen << std::endl;

  return 0;
}
