#include<stdio.h>
#include<string.h>

void main()
{
    char name[30], command[10];

    clrscr();

    printf("Enter Student Name: ");
    scanf("%s",name);

    printf("Enter Command (START/STOP): ");
    scanf("%s",command);

    printf("\nStudent Name: %s",name);

    switch(strcmp(command,"START"))
    {
        case 0:
            printf("\nMode: Active");
            break;

        default:
            if(strcmp(command,"STOP")==0)
                printf("\nMode: Idle");
            else
                printf("\nMode: Error");
    }

    getch();
}
