#include<stdio.h>
#include<conio.h>

struct sensor
{
    int s1,s2,sum;
};

void main()
{
    struct sensor s;
    char name[30];
    clrscr();

    printf("Enter name: ");
    scanf("%s",name);

    printf("Enter two readings: ");
    scanf("%d%d",&s.s1,&s.s2);

    s.sum=s.s1+s.s2;

    printf("\nName = %s",name);
    printf("\nSensor 1 = %d",s.s1);
    printf("\nSensor 2 = %d",s.s2);
    printf("\nSum = %d",s.sum);

    getch();
}
