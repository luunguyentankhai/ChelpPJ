// include lib
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

// header file
#include "product_management.h"
#include "utils/uiUTILS.h"
#include "utils/validation.h"
#include "models/Productdata.h"

void editProduct(Product *PList, int PCount)
{

    if (PCount == 0)
    {
        printf("List empty no product in here\n");
        pressEnterCountinue();
        CleanBufferInput();
        return;
    }

    int idxtoedit = findProductByID(PList, PCount);

    if (idxtoedit == -1)
    {
        printf("Product not found \n");
        return;
    }

    // star editing
    printf("\nEditin product with ID %s", PList[idxtoedit].id);
    printf("Press Enter at any prompt to keep the current value \n");

    // Pointer
    Product *edittemp = &PList[idxtoedit];
    // temp buffer
    char inputBuffer[100];

    // edit name
    printf("Enter new Name (current %s): ", edittemp->name);
    fgets(inputBuffer, sizeof(inputBuffer), stdin);
    inputBuffer[strcspn(inputBuffer, "\n")] = 0;
    if (strlen(inputBuffer) > 0)
    {
        strcpy(edittemp->name, inputBuffer);
    }

    // edit quantity
    do
    {
        printf("Enter new Quantity (current %d): ", edittemp->quantity);
        fgets(inputBuffer, sizeof(inputBuffer), stdin);
        inputBuffer[strcspn(inputBuffer, "\n")] = 0;
        if (strlen(inputBuffer) > 0)
        {
            int newQuantity;

            if (sscanf(inputBuffer, "%d", &newQuantity) == 1 && newQuantity >= 0)
            {
                edittemp->quantity == newQuantity;
                break;
            }
            else
            {
                printf("Invaild input");
            }
        }
        else
        {
            break;
        }
    } while (true);

    // edit StockName
    printf("Enter new Stock name (current %s): ", edittemp->stockName);
    fgets(inputBuffer, sizeof(inputBuffer), stdin);
    inputBuffer[strcspn(inputBuffer, "\n")] = 0;
    if (strlen(inputBuffer) > 0)
    {
        strcpy(edittemp->stockName, inputBuffer);
    }

    // edit Price
    do
    {
        printf("Enter new Price (current %f): ", edittemp->unitPrice);
        fgets(inputBuffer, sizeof(inputBuffer), stdin);
        inputBuffer[strcspn(inputBuffer, "\n")] = 0;
        if (strlen(inputBuffer) > 0)
        {
            float newPrice;
            if (sscanf(inputBuffer, "%f", &newPrice) == 1 && newPrice >= 0)
            {
                edittemp->unitPrice = newPrice;
                break;
            }
            else
            {
                printf("Invalid input");
            }
        }
        else
        {
            break;
        }
    } while (true);

    printf("\n---EDIT SUCCESSFUL---\n");
    pressEnterCountinue();
}

void fixProductID(Product *PList, int PCount)
{
    if (PCount == 0)
    {
        printf("List empty no product in here\n");
        pressEnterCountinue();
        CleanBufferInput();
        return;
    }

    printf("---Fix Product ID --- \n");
    int idx = findProductByID(PList, PCount);

    if (idx == -1)
    {
        printf("ID was not found \n");
        return;
    }

    char newID[15];
    char oldID[15];
    strcpy(oldID, PList[idx].id);

    printf("Enter the New, Correct ID for product '%s': ", PList[idx].name);
    fgets(newID, sizeof(newID), stdin);
    newID[strcspn(newID, "\n")] = 0;

    bool isDual = false;

    for (int i = 0; i < PCount; i++)
    {
        if (i != idx && strcmp(PList[i].id, newID) == 0)
        {
            isDual = true;
            break;
        }
    }

    if (isDual)
    {
        printf("ID has duplicated");
    }
    else
    {
        strcpy(PList[idx].id, newID);
        printf("---UPDATE NEW ID SUCCESSFUL---\n");
    }

    pressEnterCountinue();
    CleanBufferInput();
}