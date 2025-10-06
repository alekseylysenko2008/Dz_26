#pragma once
#include <vector>
#include "Order.h"

class OrdersSystem {
private:
    std::vector<Order> orders;

public:
    void addOrder(const Order& order);
    void sortByCookingTime();
    void completeFirstOrder();
    void showAllOrders() const;
};
