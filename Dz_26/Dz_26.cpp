#include <iostream>
#include "OrdersSystem.h"

int main() {
    OrdersSystem system;

    system.addOrder(Order("2025-10-06", "14:30", 15, "Latte coffee", 3.50));
    system.addOrder(Order("2025-10-06", "14:35", 10, "Americano", 2.80));
    system.addOrder(Order("2025-10-06", "14:40", 25, "Margherita pizza", 9.90));

    std::cout << "\n--- All orders ---\n";
    system.showAllOrders();

    std::cout << "\n--- Sorting by cooking time ---\n";
    system.sortByCookingTime();
    system.showAllOrders();

    std::cout << "\n--- Completing the first order ---\n";
    system.completeFirstOrder();

    std::cout << "\n--- Current orders ---\n";
    system.showAllOrders();

    return 0;
}
