//
// Created by lukas on 22.12.26.
//

#ifndef ORDER_BOOK_PRICE_H
#define ORDER_BOOK_PRICE_H

#include <string>
#include <cstdint>

namespace price {
int64_t priceInTick(double price);
std::string tickInPrice(int64_t tick);
}
#endif  // ORDER_BOOK_PRICE_H
