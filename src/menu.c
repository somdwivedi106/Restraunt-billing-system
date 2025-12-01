#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "../include/menu.h"

// Structure for a menu item
typedef struct {
    int id;          // Item ID
    char name[50];   // Item name
    float price;     // Item price
} Item;

// Function to add a menu item
void addMenuItem() {
    FILE *fp = fopen("menu.txt", "a");  // Open menu file in append mode
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    int id;
    char name[50];
    float price;

    printf("Enter Item ID: ");
    scanf("%d", &id);
    printf("Enter Item Name: ");
    getchar(); // consume newline
    fgets(name, sizeof(name), stdin);
    name[ strcspn(name, "\n")] = '\0'; // remove newline
    printf("Enter Price: ");
    scanf("%f", &price);

    fprintf(fp, "%d %s %.2f\n", id, name, price); // Save to file
    fclose(fp);

    printf("Item added to menu!\n");
}

// Function to display menu items
void showMenu() {
    FILE *fp = fopen("menu.txt", "r"); // Open file in read mode
    if (fp == NULL) {
        printf("Menu is empty!\n");
        return;
    }

    int id;
    char name[50];
    float price;

    printf("\n--- MENU ---\n");
    while (fscanf(fp, "%d %49s %f", &id, name, &price) == 3) {
        printf("%d. %s - %.2f\n", id, name, price);
    }
    fclose(fp);
}
