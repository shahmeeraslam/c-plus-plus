#include <string>
using namespace std;

enum class orderbooktype{ask,bid};

class order
{
    public:

      order(
      double _price,
      double _amount,
      string _products,
      string _ordercurrency,
      orderbooktype _ordertype);

    double price;
    double amount;
    string products;
    string ordercurrency;
    orderbooktype ordertype;

};