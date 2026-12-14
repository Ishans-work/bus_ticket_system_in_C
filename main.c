#include <stdio.h>
#include "bus.h"

void switch_function(int choice, struct Bus buses[]) {
    switch (choice) {
    case 1:
        showBuses(buses, 3);
        break;
    case 2:
        bookTicket(buses, 3);
        break;
    case 3:
        // Ticket cancellation is not implemented yet.
        break;
    case 4:
        printf("\nOpening admin panel...");
        break;
    case 5:
        printf("\nThank you for using our system!");
        break;
    default:
        printf("\nInvalid choice! Please select 1-5.");
    }
}

int main(void) {
    int choice;
    int login;

    // Creating our bus records
    struct Bus buses[3] = {
        {101, "Pokhara", "7:00 AM", 12, 800.0f, {{0}}},
        {102, "Chitwan", "9:00 AM", 8, 600.0f, {{0}}},
        {103, "Butwal", "11:00 AM", 20, 1000.0f, {{0}}}
    };

    do {
        printf("\n\n\n\n\n-----BUS TICKET SYSTEM-----\n\n");
        printf("Welcome! Select an option:\n");
        printf("1. Login as admin\n");
        printf("2. Login as Traveler\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &login) != 1) {
            printf("\nInvalid input. Please enter a number.\n");
            return 1;
        }

        if (login == 1) {
            printf("You have entered the login panel for admin.\n");
            break;
        } else if (login == 2) {
            printf("You have entered the login panel for the traveler.\n");

            do {
                printf("\n1. View Available Buses\n");
                printf("2. Book a Ticket\n");
                printf("3. Cancel a Ticket\n");
                printf("4. Admin Panel\n");
                printf("5. Exit\n");
                printf("Enter your choice: ");

                if (scanf("%d", &choice) != 1) {
                    printf("\nInvalid input. Please enter a number.\n");
                    return 1;
                }

                switch_function(choice, buses);
            } while (choice != 5);

            return 0;
        } else if (login == 3) {
            printf("\nThank you for using our system!\n");
            return 0;
        } else {
            printf("\nInvalid choice. Please select 1, 2, or 3.\n");
        }
    } while (login != 3);

    return 0;
}
