#include "pascals_triangle.h"
#include <vector>

namespace pascals_triangle {
std::vector<std::vector<int>> generate_rows(size_t rows) {
  if (rows <= 0)
    return {};

  std::vector<std::vector<int>> triangle{{1}};
  for (size_t row = 1; row < rows; ++row) {
    triangle.push_back({1}); // Left edge
    for (size_t col = 1; col < row; ++col) {
      triangle[row].push_back(triangle[row - 1][col - 1] +
                              triangle[row - 1][col]);
    }
    triangle.at(row).push_back(1); // Right edge
  }
  return triangle;
}
} // namespace pascals_triangle
