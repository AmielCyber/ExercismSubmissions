#include "isogram.h"
#include <array>
#include <cctype>

namespace isogram {

// TODO: add your solution here

bool is_isogram(const std::string &word) {
  std::array<size_t, 26> letter_count{};
  for (const auto ch : word) {
    if (std::isalpha(ch)) {
      const char lower_ch = tolower(ch);
      const size_t letter_num = static_cast<size_t>(lower_ch - 'a');
      if (letter_count[letter_num] > 0) {
        return false;
      }
      ++letter_count[letter_num];
    }
  }
  return true;
}
} // namespace isogram
