//
// Created by lukas on 22.12.26.
//

#ifndef ORDER_BOOK_BOOK_H
#define ORDER_BOOK_BOOK_H

#include "Order.h"
#include <deque>
#include <map>
#include <string>
#include <cmath>
#include <format>

using namespace std;

class Book {
public:
  void addOrder(OrderSide side, double price, int64_t amount);
  string tickInPrice(int64_t tick);
  int64_t priceInTick(double price);
private:
  uint64_t m_id = 0;
  map<int64_t, deque<Order>> m_askMap; // int64_t = ticks
  map<int64_t, deque<Order>, greater<int64_t>> m_bidMap; // int64_t = ticks
};

#endif  // ORDER_BOOK_BOOK_H
