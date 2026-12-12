#include<stdio.h>
#include<string.h>

void main()
{
    int a,b,choice;
    char command[10];
    clrscr();

    printf("Enter two values: ");
    scanf("%d%d",&a,&b);

    printf("Enter command: ");
    scanf("%s",command);

    if(strcmp(command,"START")==0)
        choice=1;
    else if(strcmp(command,"STOP")==0)
        choice=2;
    else
        choice=3;

    switch(choice)
    {
        case 1:
            printf("Sum = %d",a+b);
            break;

        case 2:
            a=0;
            b=0;
            printf("Reset = %d %d",a,b);
            break;

        default:
            printf("Invalid Command");
    }

    getch();
}
