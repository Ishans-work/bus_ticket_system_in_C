#include<stdio.h>
// 1. Define the bus structure
struct Bus{
    int id;
    char destination[50];
    char departure[20];
    int seats;
    float price;
};




// fuction for case 1 (view available buses)

void showBuses(struct Bus buses[], int count){
    printf("\n-----Available bues-----");
    
    for(int i = 0; i < 3 ; i++){
        printf("\nBus ID: %d\n", buses[i].id);
        printf("Destination: %s\n", buses[i].destination);
        printf("Departure: %s\n", buses[i].departure);
        printf("Available Seats: %d\n", buses[i].seats);
        printf("Ticket Price: Rs. %.2f\n", buses[i].price);
    }
}





// function for case 2 (book a ticket)

void bookTicket(struct Bus buses[], int count ){
    int busId, found = 0;
    printf("You are inside Book a ticket");

    printf("\nEnter Bus Id: ");
    scanf("%d",&busId);

    for(int i = 0; i < count; i++){
        if(buses[i].id == busId){
            found = 1;
             printf("your id has been correct ");
             printf("you are inside %d",busId);
             printf("Destination : %s",buses.)
        }
    if(found == 0){
    printf("the id is incorrect");
    }
    }
}

// case 3 cancelling a ticket
void cancelTicket(struct Bus buses[], int count, struct Ticket tickets[], int *ticketCount){
    printf("You are inside cancelling a ticket");

    int busId, found = 0;
    printf("Enter you bus id:");
    scanf("%d",busId);
    
    for(int i = 0; i < = *ticketCount; i++){
        if (buses[i].id == busId){
            found = 1;

            // 1. find the bus with busID == tickets[i].busID
            // (a small loop over buses) and add one ot its seats
            for(int j = i; j< *ticketCount -1;j++){
                tickets[j] = tickets[j +1];
            }
            printf("Ticket cancelled.\n");
            break;
        } 
    }
    
    if(found == 0){
        printf("Ticket not found");
    }
    else{
        printf("your bus id is incorrect please enter it again");
    }
    }


int main(){
    int choice;
    
    // Creating out bus records
struct Bus buses[3] = {
    {101, "Pokhara", "7:00 AM", 12, 800.0},
    {102, "Chitwan", "9:00 AM", 8, 600.0},
    {103, "Butwal", "11:00 AM",20, 1000.0}
};


do{
    printf("\n\n\n\n\n-----BUS TICKET SYSTEM-----\n\n");
    printf("Welcome! Select an option:\n");
    printf("1. View Available Buses\n");
    printf("2. Book a Ticket\n");
    printf("3. Cancel a Ticket\n");
    printf("4. Admin Panel\n");
    printf("5. Exit\n");
 
    printf("\nEnter your choice:\n");
    scanf("%d",&choice);
    
    // Processing the users choice

    switch(choice){ 

    case 1:
        showBuses(buses, 3, ticket);
        break;
    case 2:
         bookTicket(buses,3);
        break;
    case 3:
      //  cancelTicket(buses,3)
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
