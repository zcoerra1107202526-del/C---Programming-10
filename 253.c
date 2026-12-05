#include<stdio.h>
void main()
{
    int temp, speed;

    clrscr();

    printf("SMART FAN CONTROLLER\n");
    printf("--------------------\n");

    printf("Enter Temperature: ");
    scanf("%d", &temp);

    if(temp < 0)
    {
        printf("Invalid Temperature!");
    }
    else
    {
        if(temp < 20)
            speed = 0;
        else if(temp < 30)
            speed = 1;
        else if(temp < 40)
            speed = 2;
        else
            speed = 3;

        switch(speed)
        {
            case 0:
                printf("Fan Status: OFF");
                break;

            case 1:
                printf("Fan Speed: LOW");
                break;

            case 2:
                printf("Fan Speed: MEDIUM");
                break;

            case 3:
                printf("Fan Speed: HIGH");
                break;
        }
    }

    getch();
}
