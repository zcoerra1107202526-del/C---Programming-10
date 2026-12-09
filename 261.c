#include<stdio.h>
void main()
{
    int i,n;
    int p=0, neg=0, z=0;

    clrscr();

    for(i=1; i<=10; i++)
    {
        printf("Enter number: ");
        scanf("%d",&n);

        if(n>0)
        {
            p++;
        }
        else if(n<0)
        {
            neg++;
        }
        else
        {
            z++;
        }
    }

    printf("\nPositive = %d",p);
    printf("\nNegative = %d",neg);
    printf("\nZero = %d",z);

    getch();
}
