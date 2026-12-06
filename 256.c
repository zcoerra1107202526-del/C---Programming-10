
#include<stdio.h>
void checkTemperature(float temp)
{
    int mode;

    if(temp<20)
        mode=1;
    else if(temp<=35)
        mode=2;
    else
        mode=3;

    switch(mode)
    {
        case 1:
            printf("\nMode: LOW TEMPERATURE");
            break;

        case 2:
            printf("\nMode: NORMAL TEMPERATURE");
            break;

        case 3:
            printf("\nMode: HIGH TEMPERATURE");
            break;
    }
}

void main()
{
    float temperature;

    clrscr();

    printf("Enter Temperature: ");
    scanf("%f",&temperature);

    checkTemperature(temperature);

    getch();
}
