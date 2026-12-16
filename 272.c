#include<stdio.h>
float average(int a[])
{
    int i,sum=0;

    for(i=0;i<5;i++)
        sum=sum+a[i];

    return sum/5.0;
}

void main()
{
    int a[5],i,choice;
    float avg;
    clrscr();

    for(i=0;i<5;i++)
    {
        printf("Enter reading: ");
        scanf("%d",&a[i]);
    }

    avg=average(a);

    printf("Average = %.2f\n",avg);

    if(avg<20)
        choice=1;
    else if(avg<=70)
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
