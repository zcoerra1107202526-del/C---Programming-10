#include<stdio.h>
#include<conio.h>

struct student
{
    char name[30];
    int a[4];
    float avg;
};

float average(int a[])
{
    int i,sum=0;

    for(i=0;i<4;i++)
        sum=sum+a[i];

    return sum/4.0;
}

void main()
{
    struct student s;
    int i;
    clrscr();

    printf("Enter name: ");
    scanf("%s",s.name);

    for(i=0;i<4;i++)
    {
        printf("Enter reading: ");
        scanf("%d",&s.a[i]);
    }

    s.avg=average(s.a);

    printf("\nName = %s",s.name);

    for(i=0;i<4;i++)
        printf("\nReading = %d",s.a[i]);

    printf("\nAverage = %.2f",s.avg);

    getch();
}
