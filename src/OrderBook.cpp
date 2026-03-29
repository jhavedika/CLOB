#include "../include/OrderBook.h"
#include <iostream>
void OrderBook::matchOrders() {
    if(BuyOrders.empty() || SellOrders.empty()){
            return;
        }
        while(!BuyOrders.empty() && !SellOrders.empty()){
            auto buyIt = BuyOrders.begin();
            auto sellIt = SellOrders.begin();
            
            if(buyIt->first >= sellIt->first){
                Order &buyOrder = buyIt->second.front();
                Order &sellOrder = sellIt->second.front();
                
                int matchedQuantity = min(buyOrder.quantity, sellOrder.quantity);
                cout << "Matched Order: Buy ID " << buyOrder.orderId 
                     << " with Sell ID " << sellOrder.orderId 
                     << " for quantity " << matchedQuantity 
                     << " at price " << sellIt->first << endl;
                
                buyOrder.quantity -= matchedQuantity;
                sellOrder.quantity -= matchedQuantity;
                
                if(buyOrder.quantity == 0){
                    buyIt->second.pop();
                    if(buyIt->second.empty()){
                        BuyOrders.erase(buyIt);
                    }
                } 
                
                if(sellOrder.quantity == 0){
                    sellIt->second.pop();
                    if(sellIt->second.empty()){
                        SellOrders.erase(sellIt);
                    }
                } 
            } else {
                break; 
            }
        }
        printOrderBook();
        return;
}

void OrderBook::printOrderBook() {
    for (const auto& buyPair : BuyOrders) {
        cout << "Buy Price: " << buyPair.first << ", Orders: " << buyPair.second.size() << endl;
    }
    for (const auto& sellPair : SellOrders) {
        cout << "Sell Price: " << sellPair.first << ", Orders: " << sellPair.second.size() << endl;
    }
    return;
}

void OrderBook::addOrder(const Order& order) {
    if(order.isBuyOrder){
        BuyOrders[order.price].push(order);
    } else {
        SellOrders[order.price].push(order);
    }
    matchOrders();
    return;
}
