
#include<stdio.h>
void main()
{
    int sensor[5],i;
    int sum=0;
    float average;

    clrscr();

    printf("Enter 5 sensor readings:\n");

    for(i=0;i<5;i++)
    {
        printf("Reading %d: ",i+1);
        scanf("%d",&sensor[i]);
        sum=sum+sensor[i];
    }

    average=sum/5.0;

    printf("\nTotal Reading = %d",sum);
    printf("\nAverage Reading = %.2f",average);

    if(average>80)
        printf("\nStatus: HIGH");
    else
        printf("\nStatus: NORMAL");

    getch();
}
