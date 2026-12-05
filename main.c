#include<stdio.h>
// 1. Define the bus structure
struct Bus{
    int id;
    char destination[50];
    char departure[20];
    int seats;
    float price;
};
int main(){
    int choice;
    
    // Creating out bus records
struct Bus buses[3] = {
    {101, "Pokhara", "7:00 AM", 12, 800.0};
    {102, "Chitwan", "9:00 AM", 8, 600.0};
    {103, "Butwal", "11:00 AM",20, 1000.0};
};

do{
    printf("\n-----BUS TICKET SYSTEM-----\n\n");
    printf("Welcome! Select an option:\n");
    printf("1. View Available Buses\n");
    printf("2. Book a Ticket\n");
    printf("3. Cancel a Ticket\n");
    printf("4. Admin Panel\n");
    printf("5. Exit\n");
 
    printf("\nEnter your choice:\n");
    scanf("%d",&choice);
    printf("------You have chosen-----");
    
    // Processing the users choice

    switch(choice){ 

    case 1:
        printf("\n-----Available bues-----");

        for(int i = 0; i < 3 ; i++){
            printf("\nBus ID: %d\n", buses[i].id);
            printf("Destination: %s\n", buses[i].destination);
            printf("Departure: %s\n", buses[i].departure);
            printf("Available Seats: %d\n", buses[i].seats);
            printf("Ticket Price: Rs. %.2f\n", buses[i].price);
        }
        
        break;
    case 2:
        printf("\nBooking a ticket...");
        break;
    case 3:
        printf("\nCancelling a ticket...");
        break;
    case 4:
        printf("\nOpening admin panel...");
        break;
    case 5:
        printf("\n Thank you for using our system!");
        break;
    default:
        printf("\nInvalid choice! Please select 1-5");
    }
}while(choice != 5);

    return 0;

}
