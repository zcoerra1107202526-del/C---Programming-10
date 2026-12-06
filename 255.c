
#include<stdio.h>
void main()
{
    int marks[5],i,total=0;
    float average;

    clrscr();

    printf("Enter marks of 5 subjects:\n");

    for(i=0;i<5;i++)
    {
        scanf("%d",&marks[i]);
        total=total+marks[i];
    }

    average=total/5.0;

    printf("\nTotal Marks = %d",total);
    printf("\nAverage = %.2f",average);

    if(average>=75)
        printf("\nGrade: Distinction");
    else if(average>=60)
        printf("\nGrade: First Class");
    else if(average>=40)
        printf("\nGrade: Pass");
    else
        printf("\nGrade: Fail");

    getch();
}
