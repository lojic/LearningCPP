#ifndef ADVENT_HPP
#define ADVENT_HPP

#include <algorithm>
#include <format>
#include <fstream>
#include <iostream>
#include <ranges>
#include <string_view>
#include <tuple>
#include <utility>
#include <vector>
#include <iomanip>

using namespace std::literals::string_view_literals;
using namespace std::literals::string_literals;
using namespace std::ranges;

void rtrim(std::string &str);

template <typename T1, typename T2>
std::vector<std::pair<T1, T2>> zip(const std::vector<T1>& v1, const std::vector<T2>& v2) {
  std::vector<std::pair<T1, T2>> zipped;
  auto size = std::min(v1.size(), v2.size());

  for (size_t i = 0; i < size; ++i) {
    zipped.emplace_back(v1[i], v2[i]);
  }

  return zipped;
}

#endif // ADVENT_HPP
