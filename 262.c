#include<stdio.h>
void main()
{
    int i,marks,total=0;
    float per;

    clrscr();

    for(i=1; i<=5; i++)
    {
        printf("Enter marks: ");
        scanf("%d",&marks);

        total=total+marks;
    }

    per=total/5.0;

    printf("\nTotal Marks = %d",total);
    printf("\nPercentage = %.2f",per);

    if(per>=90)
    {
        printf("\nGrade A");
    }
    else if(per>=75)
    {
        printf("\nGrade B");
    }
    else if(per>=60)
    {
        printf("\nGrade C");
    }
    else if(per>=40)
    {
        printf("\nGrade D");
    }
    else
    {
        printf("\nFail");
    }

    getch();
}
