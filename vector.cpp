#include "vector.h"

order::order( double _price,
      double _amount,
      string _products,
      string _ordercurrency,
      orderbooktype _ordertype):
        price(_price),
      amount(_amount),
      products(_products),
      ordercurrency(_ordercurrency),
      ordertype(_ordertype)
      {

      }