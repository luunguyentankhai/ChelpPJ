#include <stdio.h>
#include "Productdata.h"

void print_product_list(Product p){
    printf("-------------------------\n");
    printf("ID Product: %s\n", p.id);
    printf("Name Product: %s\n", p.name);
    printf("Quantity: %d\n", p.quantity);
    printf("Stock: %s\n", p.stockName);
    printf("Price: %.2f\n", p.unitPrice);
    printf("-------------------------\n");
}