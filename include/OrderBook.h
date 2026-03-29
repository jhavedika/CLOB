#ifndef ORDERBOOK_H
#define ORDERBOOK_H

#include <map>
#include <queue>
using namespace std;

struct Order {
    int orderId;
    int quantity;
    bool isBuyOrder;
    double price;
};

class OrderBook {
private:
    map<double, queue<Order>, greater<double>> BuyOrders;
    map<double, queue<Order>> SellOrders;

public:
    void addOrder(const Order& order);
    void matchOrders();
    void printOrderBook();
};

#endif
