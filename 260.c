#include<stdio.h>
void main()
{
    int i;
    clrscr();

    for(i=1; i<=50; i++)
    {
        if(i%2==0)
        {
            printf("%d is Even\n",i);
        }
        else
        {
            printf("%d is Odd\n",i);
        }
    }

    getch();
}
