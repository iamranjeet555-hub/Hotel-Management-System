#include <stdio.h>
#include "hotel.h"

void delete_record()
{
    FILE *fp, *temp;
    struct hotel h;
    int room, found = 0;

    fp = fopen("hotel.dat","rb");
    temp = fopen("temp.dat","wb");

    if(fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    printf("Enter Room Number to Delete: ");
    scanf("%d",&room);

    while(fread(&h,sizeof(h),1,fp))
    {
        if(h.room_no == room)
        {
            found = 1;
        }
        else
        {
            fwrite(&h,sizeof(h),1,temp);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("hotel.dat");
    rename("temp.dat","hotel.dat");

    if(found)
        printf("Record Deleted Successfully\n");
    else
        printf("Record Not Found\n");
}
