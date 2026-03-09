#ifndef HOTEL_H
#define HOTEL_H

struct hotel
{
    int room_no;
    char name[30];
    int days;
    float fare;
};

void add_record();
void view_record();
void search_record();
void delete_record();

#endif
