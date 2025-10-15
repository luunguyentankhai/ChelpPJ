#include <stdio.h>
#include <stdbool.h>

#include "validation.h"
#include "services/product_management.h"
#include "models/Productdata.h"

int select_number_choice()
{
    int number;

    while (true)
    {
        printf("\nPlease input number from 0 to 7: ");

        // check ValueError
        if (scanf("%d", &number) != 1)
        {
            printf("Error: please input integer 0 to 7");
            // clean cache
            CleanBufferInput();
            continue;
        }

        // check number select
        if (number >= 0 && number <= 7)
        {
            return number;
        }
        else
        {
            printf("Error: Input 0 to 7 again");
        }
    }
}
void CleanBufferInput()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

void get_number_choice()
{
    int number;
    while (true){
        printf("select number to find: \n");
        printf("1/find product by ID: \n");
        printf("2/find product by Name: \n");

        //check ValueError
        if (scanf("%d",number) != 1){
            printf("Error");
            //clean cache
            CleanBufferInput();
            continue;
        }

        //check number select 1 or 2

        if(number == 1 || number == 2){
            CleanBufferInput();
            return number;
        }else{
            printf("Error");
            CleanBufferInput();
        }
    }
}
