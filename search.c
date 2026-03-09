#include <stdio.h>
#include "hotel.h"

void search_record()
{
    FILE *fp;
    struct hotel h;
    int room, found = 0;

    fp = fopen("hotel.dat","rb");

    if(fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    printf("Enter Room Number to Search: ");
    scanf("%d",&room);

    while(fread(&h,sizeof(h),1,fp))
    {
        if(h.room_no == room)
        {
            printf("\nRoom: %d\n",h.room_no);
            printf("Name: %s\n",h.name);
            printf("Days: %d\n",h.days);
            printf("Fare: %.2f\n",h.fare);
            printf("Total Bill: %.2f\n",h.days * h.fare);

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Record Not Found\n");

    fclose(fp);
}
