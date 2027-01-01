#include "perfect_numbers.h"
#include <iostream>
#include <stdexcept>

namespace perfect_numbers {
classification classify(int num) {
  if (num < 1)
    throw std::domain_error("Number must be greater than 1.");
  if (num == 1)
    return classification::deficient;

  int aliquot_sum = 1;
  for (int factor = 2; factor < num; factor++)
    if (num % factor == 0)
      aliquot_sum += factor;

  if (num == aliquot_sum)
    return classification::perfect;
  if (num < aliquot_sum)
    return classification::abundant;
  return classification::deficient;
}
} // namespace perfect_numbers
