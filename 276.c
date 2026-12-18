#include<stdio.h>


struct sensor
{
    int temperature,mode;
};

void main()
{
    struct sensor s;
    clrscr();

    printf("Enter temperature: ");
    scanf("%d",&s.temperature);

    if(s.temperature>60)
        s.mode=3;
    else
        s.mode=2;

    switch(s.mode)
    {
        case 2:
            printf("Normal Mode");
            break;

        case 3:
            printf("Error Mode");
            break;
    }

    getch();
}
