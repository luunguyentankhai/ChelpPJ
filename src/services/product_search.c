// include lib
#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// header file
#include "product_management.h"
#include "utils/uiUTILS.h"
#include "utils/validation.h"

// find ID
int findProductByID(const Product *PList, int PCount)
{
    char IDtofind[15];

    if (PCount == 0)
    {
        printf("List empty no product in here\n");
        pressEnterCountinue();
        CleanBufferInput();
        return -1;
    }

    printf("Enter Product ID: ");
    fgets(IDtofind, sizeof(IDtofind), stdin);
    IDtofind[strcspn(IDtofind, "\n")] = 0;

    for (int i = 0; i < PCount; i++)
    {
        if (strcmp(PList[i].id, IDtofind) == 0)
        {
            return i;
        }
    }

    return -1;
}

void searchProduct(const Product *PList, int PCount)
{
    if (PCount == 0)
    {
        printf("List empty no product in here\n");
        pressEnterCountinue();
        CleanBufferInput();
        return -1;
    }

    int select_choice = get_number_choice();
    char searchTerm[50];
    bool found = false;

    printf("Enter search term: ");
    fgets(searchTerm, sizeof(searchTerm), stdin);
    searchTerm[strcspn(searchTerm, "\n")] = 0;

    for (int i = 0; i < PCount; i++)
    {
        bool isMatch = false;
        if (select_choice == 1)
        {
            if (strcmp(PList[i].id, searchTerm) == 0)
                isMatch = true;
        }
        else
        {
            if (strcmp(PList[i].name, searchTerm) == 0)
                isMatch = true;
        }

        if (isMatch)
        {
            printf("Found Product at index %d, Name: %s, ID: %s", i, PList[i].name, PList[i].id);
            found = true;
        }
    }

    if (!found){
        printf("No product found \n");
    }

    pressEnterCountinue();
}