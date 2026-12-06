
#include<stdio.h>
void main()
{
    int units;
    float bill;

    clrscr();

    printf("Enter electricity units: ");
    scanf("%d",&units);

    if(units<=100)
        bill=units*2.50;
    else if(units<=200)
        bill=100*2.50+(units-100)*4.00;
    else
        bill=100*2.50+100*4.00+(units-200)*6.00;

    printf("\nTotal Electricity Bill = Rs. %.2f",bill);

    getch();
}
