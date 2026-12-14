#include<stdio.h>
#include<string.h>

void main()
{
    char command[10];
    int count,i;
    clrscr();

    printf("Enter command: ");
    scanf("%s",command);

    if(strcmp(command,"START")==0)
    {
        printf("Enter pulse count: ");
        scanf("%d",&count);

        count=count*2;

        printf("Total pulses = %d\n",count);

        for(i=1;i<=count;i++)
            printf("Pulse %d\n",i);
    }
    else if(strcmp(command,"STOP")==0)
        printf("System Stopped");
    else
        printf("Invalid Command");

    getch();
}
