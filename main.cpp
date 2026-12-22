#include <cmath>
#include <cstdint>
#include <format>
#include <iostream>

using namespace std;

int64_t priceInTick(double price) {
  return static_cast<int64_t>(llround(price * 100));
}

string tickInPrice(int64_t tick) {
  constexpr int8_t divisor = 100;
  int64_t whole = tick / divisor;
  int64_t cents = tick % divisor;

  return format("{}.{:02}", whole, cents);
}

int main() {
  int64_t temp = priceInTick(0.53);

  string temp2 = tickInPrice(102);

  cout << temp << endl;
  cout << temp2 << endl;
  return 0;
}