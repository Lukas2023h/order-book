//
// Created by lukas on 22.12.26.
//

#ifndef ORDER_BOOK_ORDER_H
#define ORDER_BOOK_ORDER_H

#include <stdint.h>

enum class OrderSide { BUY, SELL };

struct Order {
  uint64_t id;
  OrderSide orderSide;
  int64_t ticks;
  int64_t amount;
};

#endif  // ORDER_BOOK_ORDER_H
