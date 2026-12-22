//
// Created by lukas on 22.12.26.
//

#include "../include/Price.h"
#include <cmath>
#include <cstdint>
#include <format>
#include <string>

using namespace std;

namespace price {
constexpr int divisor = 100;

int64_t priceInTick(double price) {
  return static_cast<int64_t>(llround(price * divisor));
}

string tickInPrice(int64_t tick) {
  int64_t whole = tick / divisor;
  int64_t cents = tick % divisor;

  return format("{}.{:02}", whole, cents);
}
} // namespace