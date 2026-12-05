#include<stdio.h>
void main()
{
    int level;

    clrscr();

    printf("WATER TANK MONITOR\n");
    printf("------------------\n");

    printf("Enter water level (0-100): ");
    scanf("%d", &level);

    if(level < 0 || level > 100)
    {
        printf("Invalid Water Level!");
    }
    else if(level < 25)
    {
        printf("Status: LOW LEVEL");
        printf("\nPump Status: ON");
    }
    else if(level < 80)
    {
        printf("Status: NORMAL LEVEL");
        printf("\nPump Status: MONITORING");
    }
    else
    {
        printf("Status: HIGH LEVEL");
        printf("\nPump Status: OFF");
    }

    getch();
}
