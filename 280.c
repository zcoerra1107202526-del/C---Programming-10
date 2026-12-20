#include<stdio.h>
#include<conio.h>
#include<string.h>

struct logger
{
    char name[30];
    char command[10];
    int active;
};

void main()
{
    struct logger s;
    clrscr();

    printf("Enter name: ");
    scanf("%s",s.name);

    printf("Enter command: ");
    scanf("%s",s.command);

    if(strcmp(s.command,"START")==0)
        s.active=1;
    else if(strcmp(s.command,"STOP")==0)
        s.active=0;
    else
        s.active=-1;

    printf("\nName = %s",s.name);
    printf("\nCommand = %s",s.command);
    printf("\nActive Flag = %d",s.active);

    getch();
}
