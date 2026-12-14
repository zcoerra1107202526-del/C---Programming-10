#include<stdio.h
void main()
{
    char name[30];
    int temp,choice;
    clrscr();

    printf("Enter name: ");
    scanf("%s",name);

    printf("Enter temperature: ");
    scanf("%d",&temp);

    if(temp<20)
        choice=1;
    else if(temp<=60)
        choice=2;
    else
        choice=3;

    switch(choice)
    {
        case 1: printf("Idle Mode"); break;
        case 2: printf("Active Mode"); break;
        case 3: printf("Error Mode"); break;
    }

    getch();
}
