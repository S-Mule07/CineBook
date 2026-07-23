#include<stdio.h>

int displayMovies();
int bookTicket();
int viewReceipt();
int cancelBooking();
char name[50];
int movieChoice;
int tickets;
int totalAmount;

int main()
{
    int choice;

    do
    {
    printf("\n====================================================\n");
    printf("              CINEBOOK\n");
    printf("        A Cinema Reservation System\n");
    printf("====================================================\n");
    printf("                 HOME MENU\n");
    printf("====================================================\n");
    printf("1. Display Movies\n");
    printf("2. Book Ticket\n");
    printf("3. View Receipt\n");
    printf("4. Cancel Booking\n");
    printf("5. Exit\n");
    printf("====================================================\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
    case 1:
        displayMovies();
        bookTicket();
        break;

    case 2:
        bookTicket();
        break;

    case 3:
        viewReceipt();
        break;

    case 4:
        cancelBooking();
        break;

    case 5:
        printf("\nThank You for Using CineBook!\n");
        printf("Visit Again!\n");
        break;

    default:
        printf("\nInvalid Choice! Please Try Again.\n");
    }

    } 
	while(choice != 5);

}

int displayMovies()
{
    printf("\n");
    printf("===============================================================\n");
    printf("                     AVAILABLE MOVIES\n");
    printf("===============================================================\n");
    printf("Movie No.\tMovie Name\t\tTime\t\tPrice\n");
    printf("---------------------------------------------------------------\n");
    printf("1\t\tSaiyaara\t\t10:00 AM\tRs.200\n");
    printf("2\t\tDhurandhar\t\t1:00 PM\t\tRs.250\n");
    printf("3\t\tDeolband\t\t4:00 PM\t\tRs.280\n");
    printf("4\t\tRaja Shivaji\t\t6:30 PM\t\tRs.220\n");
    printf("5\t\tThe Conjuring\t\t8:30 PM\t\tRs.300\n");
    printf("6\t\tPushpa 2\t\t10:30 PM\tRs.280\n");
    printf("===============================================================\n");

}

int bookTicket()
{
    printf("\n========================================");
    printf("\n          BOOK YOUR TICKET");
    printf("\n========================================");

    printf("\nEnter Customer Name: ");
    scanf(" %[^\n]", name);

    printf("\nSelect Movie (1-6): ");
    scanf("%d", &movieChoice);

    printf("Enter Number of Tickets: ");
    scanf("%d", &tickets);

    switch(movieChoice)
    {
        case 1:
            totalAmount = tickets * 200;
            break;

        case 2:
            totalAmount = tickets * 250;
            break;

        case 3:
            totalAmount = tickets * 180;
            break;

        case 4:
            totalAmount = tickets * 220;
            break;

        case 5:
            totalAmount = tickets * 300;
            break;

        case 6:
            totalAmount = tickets * 280;
            break;

        default:
            printf("\nInvalid Movie Choice!");
            return 0;
    }

    printf("\n----------------------------------------");
    printf("\nBooking Successful!");
    printf("\nCustomer Name : %s", name);
    printf("\nMovie Number  : %d", movieChoice);
    printf("\nTickets       : %d", tickets);
    printf("\nTotal Amount  : Rs.%d", totalAmount);
    printf("\n----------------------------------------");

    return 0;
}

int viewReceipt()
{
    printf("\n========================================");
    printf("\n          BOOKING RECEIPT");
    printf("\n========================================");

    printf("\nCustomer Name : %s", name);

    printf("\nMovie Name    : ");

    switch(movieChoice)
    {
        case 1:
            printf("Saiyaara");
            break;

        case 2:
            printf("Dhurandhar");
            break;

        case 3:
            printf("Deolband");
            break;

        case 4:
            printf("Raja Shivaji");
            break;

        case 5:
            printf("The Conjuring");
            break;

        case 6:
            printf("Pushpa 2");
            break;

        default:
            printf("Not Booked");
    }

    printf("\nNumber of Tickets : %d", tickets);
    printf("\nTotal Amount      : Rs.%d", totalAmount);

    printf("\n========================================");
    printf("\nThank You for Booking with CineBook!");
    printf("\nEnjoy Your Movie!");
    printf("\n========================================");

    return 0;
}

int cancelBooking()
{
    name[0] = '\0';
    movieChoice = 0;
    tickets = 0;
    totalAmount = 0;

    printf("\n========================================");
    printf("\n      BOOKING CANCELLED SUCCESSFULLY");
    printf("\n========================================");
    printf("\nYour booking has been cancelled.");
    printf("\nThank You!");
    printf("\n========================================");

    return 0;
}

