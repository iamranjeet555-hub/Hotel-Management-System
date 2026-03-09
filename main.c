#include <stdio.h>
#include <stdlib.h>
#include "hotel.h"

int main()
{
    int choice;

    while(1)
    {
        printf("\n===== HOTEL MANAGEMENT SYSTEM =====\n");
        printf("1. Add Customer\n");
        printf("2. View Customers\n");
        printf("3. Search Customer\n");
        printf("4. Delete Record\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                add_record();
                break;

            case 2:
                view_record();
                break;

            case 3:
                search_record();
                break;

            case 4:
                delete_record();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
