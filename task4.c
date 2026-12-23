#include <stdio.h>

int main() {
    char order_id = 'C';
    int rolex_qty = 5;
    int egg_qty = 1;
    int rolex_price = 2500;
    int egg_price = 1000;
    char takeaway[] = "No";

    int total = (rolex_qty * rolex_price) + (egg_qty * egg_price);

    printf("===== ROLEX STALL RECEIPT =====\n");
    printf("Order ID:\t%c\n", order_id);
    printf("Takeaway:\t%s\n", takeaway);
    printf("-------------------------------\n");
    printf("%d x Rolex\t%d UGX\n", rolex_qty, rolex_qty * rolex_price);
    printf("%d x Egg\t\t%d UGX\n", egg_qty, egg_qty * egg_price);
    printf("-------------------------------\n");
    printf("TOTAL:\t\t%d UGX\n", total);

    return 0;
}