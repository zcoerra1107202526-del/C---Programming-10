#include<stdio.h>
void main()
{
    int total, occupied, choice;

    clrscr();

    total = 10;
    occupied = 4;

    printf("SMART PARKING SYSTEM\n");
    printf("--------------------\n");

    printf("Total Slots: %d\n", total);
    printf("Occupied Slots: %d\n", occupied);
    printf("Available Slots: %d\n", total-occupied);

    printf("\n1. Park Vehicle");
    printf("\n2. Remove Vehicle");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            if(occupied < total)
            {
                occupied++;
                printf("\nVehicle Parked Successfully!");
            }
            else
                printf("\nParking Full!");
            break;

        case 2:
            if(occupied > 0)
            {
                occupied--;
                printf("\nVehicle Removed Successfully!");
            }
            else
                printf("\nParking Already Empty!");
            break;

        default:
            printf("\nInvalid Choice!");
    }

    printf("\nAvailable Slots: %d", total-occupied);

    getch();
}
