//
// Created by lukas on 22.12.26.
//

#include "../include/Book.h"
#include "../include/Price.h"

using namespace std;

uint64_t Book::addOrder(OrderSide side, double priceValue, int64_t amount) {
  int64_t tickTemp = price::priceInTick(priceValue);
  if (side == OrderSide::BUY) {
    m_bidMap[tickTemp].push_back({++m_id, side, tickTemp, amount});
  } else {
    m_askMap[tickTemp].push_back({++m_id, side, tickTemp, amount});
  }
  return m_id;
}