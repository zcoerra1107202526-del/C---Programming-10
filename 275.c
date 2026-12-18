#include<stdio.h>


struct pwm
{
    int onTime,totalTime,duty;
};

void main()
{
    struct pwm p;
    int i;
    clrscr();

    printf("Enter ON time: ");
    scanf("%d",&p.onTime);

    printf("Enter total time: ");
    scanf("%d",&p.totalTime);

    if(p.totalTime<=0 || p.onTime<0 ||
       p.onTime>p.totalTime)
    {
        printf("Invalid Values");
        getch();
        return;
    }

    p.duty=(p.onTime*100)/p.totalTime;

    printf("Duty Cycle = %d%%\n",p.duty);

    for(i=1;i<=10;i++)
    {
        if(i<=p.duty/10)
            printf("1 ");
        else
            printf("0 ");
    }

    getch();
}
