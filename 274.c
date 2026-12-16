#include<stdio.h>
#include<string.h>

struct sensor
{
    int sensorValue,limit,difference;
    char status[10];
};

void main()
{
    struct sensor s;
    clrscr();

    printf("Enter sensor value: ");
    scanf("%d",&s.sensorValue);

    printf("Enter limit: ");
    scanf("%d",&s.limit);

    s.difference=s.sensorValue-s.limit;

    if(s.sensorValue<=s.limit)
        strcpy(s.status,"Safe");
    else
        strcpy(s.status,"Danger");

    printf("Difference = %d",s.difference);
    printf("\nStatus = %s",s.status);

    getch();
}
