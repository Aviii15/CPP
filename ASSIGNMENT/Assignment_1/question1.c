#include <stdio.h>
struct Date
{
    int day;
    int month;
    int year;
};
void initDate(struct Date *ptrDate)
{
    ptrDate->day = 1;
    ptrDate->month = 1;
    ptrDate->year = 2000;
}
void printDateOnConsole(struct Date *ptrDate)
{
    printf("Date: %d/%d/%d\n", ptrDate->day, ptrDate->month, ptrDate->year);
}

void acceptDateFromConsole(struct Date *ptrDate)
{
    printf("Enter Day:");
    scanf("%d", &ptrDate->day);

    printf("Enter Month: ");
    scanf("%d", &ptrDate->month);

    printf("Enter Year:: ");
    scanf("%d", &ptrDate->year);
}

void displayMenu()
{
    printf("1. Initialize Date\n");
    printf("2. Enter Date\n");
    printf("3. Display Date\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
}

int main()
{
    struct Date myDate;
    int choice;
    do
    {
        displayMenu();
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            initDate(&myDate);
            printf("\nDate initialized\n");
            break;
        case 2:
            acceptDateFromConsole(&myDate);
            break;
        case 3:
            printDateOnConsole(&myDate);
            break;
        case 4:
            printf("Exit\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 4);
    return 0;
}