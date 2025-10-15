// include lib
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// include header files
#include "models/Productdata.h"
#include "product_management.h"
#include "utils/validation.h"
#include "utils/uiUTILS.h"

void deleteProduct(Product **PList, int *PCount, int *PCapacity)
{
    if (*PCount == 0)
    {
        printf("List empty no product in here\n");
        pressEnterCountinue();
        CleanBufferInput();
        return;
    }

    int idxtodel = findProductByID(*PList, *PCount);

    if (idxtodel == -1)
    {
        printf("Product not found \n");
    }
    else
    {
        for(int i = idxtodel; i < *PCount; i++){
            (*PList)[i] = (*PList)[i+1];
        }

        (*PCount)--;
        printf("\n---DELETED SUCCESSFUL---\n");
    }

    pressEnterCountinue();
    CleanBufferInput();
}