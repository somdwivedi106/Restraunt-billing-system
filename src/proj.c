#include<stdio.h>
#include<string.h>

typedef struct{
    char name[30];
    float price;
    int quantity;
} item;

item menu[] = {
     {"burger",90.0,0},
     {"pasta",110.0,0},
     {"veg momos",70.0,0},
     {"pizza",299.0,0},
     {"kabab",70.0,0},
     {"noodles",130.0,0},
     {"tea",30.0,0},
     {"coffeee",40.0,0},
};

int n = sizeof(menu) / sizeof(menu[0]);
int choice, qty;
float total = 0;

while (1){
    printf("\nChoose item :) ");
    scanf("%d",&choice);
    if(choice == 0 )
    break;
    if(choice < 1|| choice > n){
        printf("invalid choice!!!");
        continue;
    }
    printf("enter the quantiry : ");
    scanf("%d",&qty);
    menu[choice - 1].quantity += qty;
}

printf("\n:::::::::::::::::  BILL  :::::::::::::::::\n");
printf("%-15s %-10s %-10s\n", "Item", "Qty", "Amount");
printf("\n------------------------------------------\n");
for (int i = 0 ; i<n ; i++){
     if (menu[i].quantity > 0 ){
        float amount = menu[i].price * menu[i].quantity;
        total += amount ;
        printf("%-15s %-10d ₹%-10.2f\n", menu[i].name, menu[i].quantity, amount);
     }

}
printf("-----------------------------------------------\n");
printf("total bill : Rs%.2f\n", total);
printf("------------------- THANKYOU ------------------");
