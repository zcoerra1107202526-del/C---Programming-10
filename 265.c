#include<stdio.h>
#include<string.h>

void main()
{
    char command[10];
    int sensor,mode;

    clrscr();

    printf("Enter Command: ");
    scanf("%s",command);

    printf("Enter Sensor Value: ");
    scanf("%d",&sensor);

    if(strcmp(command,"STOP")==0 || sensor>80)
        mode=3;
    else if(strcmp(command,"START")==0)
        mode=2;
    else
        mode=3;

    switch(mode)
    {
        case 2:
            printf("\nMode: Active");
            break;

        case 3:
            printf("\nMode: Error");
            break;

        default:
            printf("\nMode: Idle");
    }

    getch();
}
