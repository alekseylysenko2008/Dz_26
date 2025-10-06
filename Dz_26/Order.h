#pragma once
#include <string>

class Order {
private:
    static int totalOrders;
    int orderNumber;
    std::string date;
    std::string time;
    int cookingDuration;
    std::string description;
    double price;

public:
    Order(const std::string& date, const std::string& time, int duration,
        const std::string& desc, double price);

    int getOrderNumber() const;
    std::string getDate() const;
    std::string getTime() const;
    int getDuration() const;
    std::string getDescription() const;
    double getPrice() const;

    void print() const;

    bool operator<(const Order& other) const;
};
