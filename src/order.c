#include <stdio.h>
#include "../include/order.h"

int totalOrders = 0;

// function to take an order
void takeOrder(int qty) {
    totalOrders += qty;  // add the new quantity to the total
    printf("Total items ordered so far: %d\n", totalOrders);
}

// function to show total orders
void countOrder() {
    printf("Total orders placed: %d\n", totalOrders);
}