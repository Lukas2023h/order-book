#include "include/Book.h"
#include <cmath>
#include <cstdint>
#include <format>
#include <iostream>

using namespace std;

int main() {
  Book book1;

  book1.addOrder(OrderSide::BUY, 100, 12);
  book1.addOrder(OrderSide::BUY, 100, 25);
  book1.addOrder(OrderSide::BUY, 10.32, 16);
  book1.addOrder(OrderSide::BUY, 10.12, 12);

  book1.addOrder(OrderSide::SELL, 100.3, 3);
  book1.addOrder(OrderSide::SELL, 10.33, 100);
  book1.addOrder(OrderSide::SELL, 10.03, 3);
  book1.addOrder(OrderSide::SELL, 10.3, 1);

  return 0;
}