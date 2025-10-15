#ifndef PRODUCT_DATA_H
#define PRODUCT_DATA_H

typedef struct{
    char id[15];
    char name[50];
    int quantity;
    char stockName[50];
    float unitPrice;
} Product;

void print_product_list(Product p);

#endif
