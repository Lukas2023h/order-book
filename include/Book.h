//
// Created by lukas on 22.12.26.
//

#ifndef ORDER_BOOK_BOOK_H
#define ORDER_BOOK_BOOK_H

#include "Order.h"
#include <deque>
#include <cstdint>
#include <functional>
#include <map>


class Book {
public:
  uint64_t addOrder(OrderSide side, double priceValue, int64_t amount);
private:
  uint64_t m_id = 0;
  std::map<int64_t, std::deque<Order>> m_askMap; // int64_t = ticks
  std::map<int64_t, std::deque<Order>, std::greater<int64_t>> m_bidMap; // int64_t = ticks
};

#endif  // ORDER_BOOK_BOOK_H
