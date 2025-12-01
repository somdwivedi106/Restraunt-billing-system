#include <stdio.h>
#include "../include/menu.h"
#include "../include/order.h"
#include "../include/billing.h"

int main() {
    int choice;
    int lastOrderID = 0;
    int lastQty = 0;

    while (1) {
        printf("\n==== Restaurant Billing System ====\n");
        printf("1. Add Menu Item\n");
        printf("2. Show Menu\n");
        printf("3. Take Order\n");
        printf("4. Generate Bill\n");
        printf("5. Show Bill History\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

       if (choice == 1) {

        // add new dish/item to the menu
        addMenuItem();

    } else if (choice == 2) {

        // show whatever items we currently have
        showMenu();

    } else if (choice == 3) {

        // super simple order input — no validation yet (future me will fix it)
        printf("Enter Item ID to order: ");
        scanf("%d", &lastOrderID);

        printf("Enter Quantity: ");
        scanf("%d", &lastQty);

        // increments order count internally
        takeOrder(lastQty);
        printf("Order Taken!\n");

    } else if (choice == 4) {

        // can't generate a bill if no order was done
        if (lastOrderID == 0 || lastQty == 0) {
            printf("No order placed yet!\n");
        } else {
            generateBill(lastOrderID, lastQty);
        }

    } else if (choice == 5) {

        // prints all previous bills — if any
        showBillHistory();

    } else if (choice == 0) {

        // clean exit
        printf("Exiting...\n");
        break;

    } else {

        // user typo or random input
        printf("Invalid choice!\n");
    }
}


 return 0;
}