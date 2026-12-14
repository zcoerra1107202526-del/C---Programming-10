#include<stdio.h>
#include<string.h>

void main()
{
    char name[30],command[10];
    int battery;
    clrscr();

    printf("Enter name: ");
    scanf("%s",name);

    printf("Enter command: ");
    scanf("%s",command);

    printf("Enter battery level: ");
    scanf("%d",&battery);

    if(strcmp(command,"START")==0)
    {
        if(battery<20)
            printf("Low Battery");
        else
            printf("System Started");
    }
    else if(strcmp(command,"STOP")==0)
        printf("System Stopped");
    else
        printf("Invalid Command");

    getch();
}
