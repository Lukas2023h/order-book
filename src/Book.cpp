//
// Created by lukas on 22.12.26.
//

#include "../include/Book.h"

int64_t Book::priceInTick(double price) {
  return static_cast<int64_t>(llround(price * 100));
}

string Book::tickInPrice(int64_t tick) {
  constexpr int8_t divisor = 100;
  int64_t whole = tick / divisor;
  int64_t cents = tick % divisor;

  return format("{}.{:02}", whole, cents);
}

void Book::addOrder(OrderSide side, double price, int64_t amount) {
  int64_t tickTemp = priceInTick(price);
  if (side == OrderSide::BUY) {
    m_bidMap[tickTemp].push_back({++m_id, side, tickTemp, amount});
  } else {
    m_askMap[tickTemp].push_back({++m_id, side, tickTemp, amount});
  }
}