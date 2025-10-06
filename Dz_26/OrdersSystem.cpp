#include "OrdersSystem.h"
#include <iostream>
#include <algorithm>

void OrdersSystem::addOrder(const Order& order) {
    orders.push_back(order);
}

void OrdersSystem::sortByCookingTime() {
    std::sort(orders.begin(), orders.end());
    std::cout << "Orders sorted by cooking time.\n";
}

void OrdersSystem::completeFirstOrder() {
    if (orders.empty()) {
        std::cout << "No orders to complete.\n";
        return;
    }
    std::cout << "Order completed:\n";
    orders.front().print();
    orders.erase(orders.begin());
}

void OrdersSystem::showAllOrders() const {
    if (orders.empty()) {
        std::cout << "The order list is empty.\n";
        return;
    }
    for (const auto& order : orders)
        order.print();
}
