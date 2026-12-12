#include<stdio.h>

void main()
{
    char name[30];
    int mode,duty,i;
    clrscr();

    printf("Enter name: ");
    scanf("%s",name);

    printf("Enter mode (1/2/3): ");
    scanf("%d",&mode);

    switch(mode)
    {
        case 1:
            duty=0;
            printf("Idle Mode\n");
            break;

        case 2:
            duty=80;
            printf("Active Mode\n");
            break;

        case 3:
            duty=0;
            printf("Error Mode\n");
            break;

        default:
            printf("Invalid Mode");
            getch();
            return;
    }

    printf("Duty Cycle = %d%%\n",duty);

    for(i=1;i<=10;i++)
    {
        if(i<=duty/10)
            printf("1 ");
        else
            printf("0 ");
    }

    getch();
}
