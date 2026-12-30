#include<stdio.h>
#include<conio.h>

void main()
{
    int base, power, result=1, i;
    clrscr();

    printf("Enter base: ");
    scanf("%d",&base);

    printf("Enter power: ");
    scanf("%d",&power);

    for(i=1;i<=power;i++)
    {
        result=result*base;
    }

    printf("Answer = %d",result);

    getch();
}
