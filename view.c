#include <stdio.h>
#include "hotel.h"

void view_record()
{
    FILE *fp;
    struct hotel h;
    float total;

    fp = fopen("hotel.dat","rb");

    if(fp == NULL)
    {
        printf("No Records Found\n");
        return;
    }

    printf("\nRoom\tName\tDays\tFare\tTotal\n");

    while(fread(&h,sizeof(h),1,fp))
    {
        total = h.days * h.fare;

        printf("%d\t%s\t%d\t%.2f\t%.2f\n",
        h.room_no,h.name,h.days,h.fare,total);
    }

    fclose(fp);
}
