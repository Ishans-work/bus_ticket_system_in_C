#ifndef BUS_H // the use of this is that it makes sure that the function dosent run twice
#define BUS_H

// Bus structure
struct Bus{
    int id;
    char destination[50];
    char departure[20];
    int seats;
    float price;
    char name[30][50];
};

void showBuses(struct Bus buses[], int count);

void bookTicket(struct Bus buses[], int count);

#endif