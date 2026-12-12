#include<stdio.h>
#include<string.h>

float average(int a[])
{
    int i,sum=0;

    for(i=0;i<4;i++)
        sum=sum+a[i];

    return sum/4.0;
}

void main()
{
    char command[10];
    int a[4],i,choice;
    clrscr();

    printf("Enter command: ");
    scanf("%s",command);

    if(strcmp(command,"START")==0)
        choice=1;
    else
        choice=2;

    switch(choice)
    {
        case 1:
            for(i=0;i<4;i++)
            {
                printf("Enter reading: ");
                scanf("%d",&a[i]);
            }

            printf("Average = %.2f",average(a));
            break;

        case 2:
            printf("Idle Mode");
            break;
    }

    getch();
}
