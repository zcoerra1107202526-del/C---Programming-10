
#include<stdio.h>
void main()
{
    int m1,m2,m3,total;
    float percentage;

    clrscr();

    printf("Enter three subject marks: ");
    scanf("%d%d%d",&m1,&m2,&m3);

    total=m1+m2+m3;
    percentage=total/3.0;

    printf("\nTotal Marks = %d",total);
    printf("\nPercentage = %.2f",percentage);

    if(percentage>=75)
        printf("\nGrade: Distinction");
    else if(percentage>=60)
        printf("\nGrade: First Class");
    else if(percentage>=40)
        printf("\nGrade: Pass");
    else
        printf("\nGrade: Fail");

    getch();
}
