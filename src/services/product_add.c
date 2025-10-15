//include lib
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//include header files
#include "models/Productdata.h"
#include "product_management.h"
#include "utils/validation.h"
#include "utils/uiUTILS.h"

void addNewProduct(Product **PList, int *PCount, int *PCapacity)
{
    // check memory full
    if (*PCount >= *PCapacity)
    {
        int newCapacity = (*PCapacity == 0) ? 10 : *PCapacity * 2;

        Product *temp = realloc(*PList, newCapacity * sizeof(Product));

        if (temp == NULL)
        {
            printf("Error");
            return;
        }

        *PList = temp;
        *PCapacity = newCapacity;
    }

    // temp memory input
    Product tempProduct;
    int scan_result;

    // new ID input
    printf("Input new ID: ");
    fgets(tempProduct.id, sizeof(tempProduct.id), stdin);
    tempProduct.id[strcspn(tempProduct.id, "\n")] = 0;

    // new Name input
    printf("Input new name: ");
    fgets(tempProduct.name, sizeof(tempProduct.name), stdin);
    tempProduct.name[strcspn(tempProduct.name, "\n")] = 0;

    // new Quantity input
    do
    {
        printf("Input new Quantity: ");
        scan_result = scanf("%d", &tempProduct.quantity);
        CleanBufferInput();
        if (scan_result != 1)
        {
            printf("Error");
        }

    } while (scan_result != 1);

    // new StockName input
    printf("Input new StockName: ");
    fgets(tempProduct.stockName, sizeof(tempProduct.stockName), stdin);
    tempProduct.stockName[strcspn(tempProduct.stockName, "\n")] = 0;

    // new utilPrice input
    do
    {
        printf("Input new Price: ");
        scan_result = scanf("%f", &tempProduct.unitPrice);
        CleanBufferInput();
        if (scan_result != 1)
        {
            printf("Error");
        }

    } while (scan_result != 1);

    // input add tempProduct to PList
    (*PList)[*PCount] = tempProduct;
    (*PCount)++;
    // notify successfully
    printf("\n---Add New Successful---\n");
    pressEnterCountinue();
}