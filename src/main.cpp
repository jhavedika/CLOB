#include <iostream>
#include "../include/OrderBook.h"
#include<bits/stdc++.h>
using namespace std;

int main() {
    cout << "Order Book Simulator Started" << endl;
    cout<<"want to add order? (y/n) : ";
    char ch;
    cin>>ch;
    OrderBook OB;

    while(ch=='y' || ch=='Y'){
        Order newOrder;
        cout<<"Enter order id: ";
        cin>>newOrder.orderId;
        cout<<"Enter quantity: ";
        cin>>newOrder.quantity;
        cout<<"Is it a buy order? (y/n) : ";
        char orderType;
        cin>>orderType;
        newOrder.isBuyOrder = (orderType == 'y' || orderType == 'Y');
        cout<<"Enter price: ";
        cin>>newOrder.price;
        OB.addOrder(newOrder);
        cout<<"want to add another order? (y/n) : ";
        cin>>ch;
    }
    
    return 0;
}
