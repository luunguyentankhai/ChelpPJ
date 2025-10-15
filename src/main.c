// lib include
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// header files
#include "utils/validation.h"
#include "utils/uiUTILS.h"
#include "models/Productdata.h"
#include "services/product_management.h"

// main project
int main()
{
    // dynamic array
    Product *PList = NULL;

    int PCount = 0;
    int PCapacity = 0;

    int select;

    // loop running
    do
    {
        system("cls");
        // Console-Based UI
        displayMenu();

        // call select_number_choice to input for selecting
        select = select_number_choice();

        CleanBufferInput();
        // main function call
        switch (select)
        {
        // show list
        case 0:
            displayListProduct(PList, PCount);
            break;

        // add new
        case 1:
            addNewProduct(&PList, &PCount, &PCapacity);
            break;

        // editing
        case 2:
            editProduct(PList, PCount);
            break;

        // delecting
        case 3:
            deleteProduct(&PList, &PCount, &PCapacity);
            break;

        // seaching
        case 4:
            searchProduct(PList, PCount);
            break;
        
        //sorting
        case 5:
            
        // exit and extract file
        case 7:
            free(PList);
            printf("Exit");
            break;
        }
    } while (select != 7);

    return 0;
}