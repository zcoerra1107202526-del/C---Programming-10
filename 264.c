#include<stdio.h>
#include<string.h>

void main()
{
    char command[10];
    int i;

    clrscr();

    printf("Enter Command: ");
    scanf("%s",command);

    switch(strcmp(command,"START"))
    {
        case 0:
            printf("\nMode: Active");

            for(i=1;i<=10;i++)
            {
                printf("\nPWM Pulse: %d",i);
            }
            break;

        default:
            if(strcmp(command,"STOP")==0)
                printf("\nMode: Idle");
            else
                printf("\nMode: Error");
    }

    getch();
}
