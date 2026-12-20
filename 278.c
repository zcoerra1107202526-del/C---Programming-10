#include<stdio.h>
#include<conio.h>

struct pwm
{
    int sensorValue,dutyCycle;
};

void main()
{
    struct pwm p;
    int i;
    clrscr();

    printf("Enter sensor value: ");
    scanf("%d",&p.sensorValue);

    if(p.sensorValue>50)
        p.dutyCycle=80;
    else
        p.dutyCycle=0;

    printf("Duty Cycle = %d%%\n",p.dutyCycle);

    for(i=1;i<=10;i++)
    {
        if(i<=p.dutyCycle/10)
            printf("1 ");
        else
            printf("0 ");
    }

    getch();
}
