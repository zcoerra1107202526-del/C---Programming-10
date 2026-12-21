#include<stdio.h>
#include<conio.h>

void main()
{
    int a[5],i,large;
    clrscr();

    printf("Enter 5 numbers:\n");

    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }

    large=a[0];

    for(i=1;i<5;i++)
    {
        if(a[i]>large)
        {
            large=a[i];
        }
    }

    printf("Largest number = %d",large);

    getch();
}
