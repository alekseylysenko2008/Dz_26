#include "Order.h"
#include <iostream>

int Order::totalOrders = 0;

Order::Order(const std::string& date, const std::string& time, int duration,
    const std::string& desc, double price)
    : date(date), time(time), cookingDuration(duration),
    description(desc), price(price) {
    orderNumber = ++totalOrders;
}

int Order::getOrderNumber() const { return orderNumber; }
std::string Order::getDate() const { return date; }
std::string Order::getTime() const { return time; }
int Order::getDuration() const { return cookingDuration; }
std::string Order::getDescription() const { return description; }
double Order::getPrice() const { return price; }

void Order::print() const {
    std::cout << "Order #" << orderNumber << "\n"
        << "Date: " << date << "\n"
        << "Time: " << time << "\n"
        << "Cooking duration: " << cookingDuration << " min\n"
        << "Description: " << description << "\n"
        << "Price: $" << price << "\n"
        << "--------------------------\n";
}

bool Order::operator<(const Order& other) const {
    return cookingDuration < other.cookingDuration;
}
