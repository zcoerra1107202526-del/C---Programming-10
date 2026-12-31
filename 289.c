#include<stdio.h>
#include<conio.h>

float interest(float p,float r,float t)
{
    return (p*r*t)/100;
}

void main()
{
    float p,r,t,si;
    clrscr();

    printf("Enter Principal Amount: ");
    scanf("%f",&p);

    printf("Enter Rate: ");
    scanf("%f",&r);

    printf("Enter Time: ");
    scanf("%f",&t);

    si=interest(p,r,t);

    printf("Simple Interest = %.2f",si);

    getch();
}
