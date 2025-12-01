#include <stdio.h>
#include "../include/billing.h"
#define GST 0.05  //GSTrate

// function to generate bill for given item and quantity
void generateBill(int itemID, int qty) {
    FILE *fp = fopen("menu.txt", "r");
    if (!fp) {
        printf("Menu not found!\n");  //if menufile mising
        return;
    }
     int id;
     char name[50];
     float price;
    float total = 0;
    int found = 0;

    //look for he item inmenu
    while (fscanf(fp, "%d %49s %f", &id, name, &price) == 3) {
         if (id == itemID) {
            total = price * qty;//calculatefor this item
            found = 1;
            break;
        }
    }
    fclose(fp);

    if (!found) {
        printf("Item not found in menu!\n");//invalid
        return;
    }

    float gstAmount = total * GST;//GST
    float finalAmount = total + gstAmount;

    //print thebill neatly
    printf("\n--- BILL ---\n");
    printf("Item ID: %d\nQuantity: %d\nTotal: %.2f\nGST: %.2f\nFinal: %.2f\n", 
           itemID, qty, total, gstAmount, finalAmount);

    //append bill to history
    fp = fopen("bill_history.txt", "a");
    if (fp) {
        fprintf(fp, "ID:%d Q:%d Final:%.2f\n", itemID, qty, finalAmount);
        fclose(fp);
    }
}

// function to display all past bills
void showBillHistory() {
    FILE *fp = fopen("bill_history.txt", "r");
    if (!fp) {
        printf("No bill history found!\n");
        return;
    }

    char line[100];
    printf("\n--- BILL HISTORY ---\n");
    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }
    fclose(fp);
}