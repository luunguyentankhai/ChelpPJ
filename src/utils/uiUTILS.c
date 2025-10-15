#include "uiUTILS.h"
#include "models/Productdata.h"
#include <stdio.h>

void displayMenu()
{
    printf("\n");
    printf("Menu to manage products list: \n");
    printf("0/ Show products list \n");
    printf("1/ Add new product \n");
    printf("2/ Edit product info \n");
    printf("3/ Delete product info \n");
    printf("4/ Search product \n");
    printf("5/ Sorting product \n");
    printf("6/ Calculate price (Average price) \n");
    printf("7/ Exit and extract file to .txt file \n");
    printf("\n");
}

void displayListProduct(Product product[], int count)
{
    if (count == 0)
    {
        printf("List Product Empty");
        pressEnterCountinue();
        return;
    }
    printf("\n---------------------------------------LIST PRODUCT---------------------------------------\n");
    printf("%-15s | %-30s | %-10s | %-20s | %-10s\n", "ID", "Name", "Quantity", "Stock", "Price");
    printf("------------------------------------------------------------------------------------------\n");
    for (int i = 0; i < count; i++)
    {
        printf("%-15s | %-30s | %-10d | %-20s | %-10.2f\n",
               product[i].id, product[i].name, product[i].quantity,
               product[i].stockName, product[i].unitPrice);
    }
    pressEnterCountinue();
}

void pressEnterCountinue()
{
    printf("\nPress Enter to countinue");
    while (getchar() != '\n');
}