#include <stdio.h>
#define ROLEX_PRICE 2000;
#define EGG_PRICE 500;
#define PACKING 200;
#include <stdbool.h>

int main() {
    int rolex, egg, total_cost, cash, change, packing_cost;
    printf("ENTER NUMBER OF ROLEX: ");
    scanf_s("%d", &rolex);
    printf("ENTER NUMBER OF EGGS: ");
    scanf_s("%d", &egg);
    printf("ENTER TOTAL PAID: ");
    scanf_s("%d", &total_cost);
    total_cost = rolex * ROLEX_PRICE + egg * EGG_PRICE;
    packing_cost = PACKING
    printf("CASH paid: ");
    scanf_s("%d", cash);
    printf("CHANGE");
    scanf_s("%d", change);
    printf("PACKING COST");
    scanf_s("%d", packing_cost);
    
    return 0;

}