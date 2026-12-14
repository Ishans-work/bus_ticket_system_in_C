// the name of this file is bus.c
#include <stdio.h>
#include "bus.h"

// View available buses
void showBuses(struct Bus buses[], int count) {
    printf("\n-----Available buses-----");

    for (int i = 0; i < count; i++) {
        printf("\nBus ID: %d\n", buses[i].id);
        printf("Destination: %s\n", buses[i].destination);
        printf("Departure: %s\n", buses[i].departure);
        printf("Available Seats: %d\n", buses[i].seats);
        printf("Ticket Price: Rs. %.2f\n", buses[i].price);
    }
}

// Book a ticket
void bookTicket(struct Bus buses[], int count) {
    int busId, found = 0;

    printf("\nEnter Bus ID: ");
    scanf("%d", &busId);

    for (int i = 0; i < count; i++) {
        if (buses[i].id == busId) {
            found = 1;

            int seat;

            printf("Enter seat number (1-30): ");
            scanf("%d", &seat);

            if (seat < 1 || seat > 30) {
                printf("The seat does not exist\n");
            }
            else if (buses[i].name[seat-1][0] != '\0') {
                printf("This seat is already booked\n");
            }
            else {
                printf("Enter your name: ");
                scanf(" %49[^\n]", buses[i].name[seat-1]);

                printf("Seat %d booked for %s\n",
                       seat, buses[i].name[seat-1]);
            }

            break;
        }
    }

    if (found == 0) {
        printf("The ID is incorrect\n");
    }
}
