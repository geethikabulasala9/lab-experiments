#include <stdio.h>

struct student
{
    char name[30];
    int marks[5];
    int total;
    float avg;
};

int main()
{
    struct student s[50];
    int n,i,j;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        s[i].total=0;

        printf("Enter student name: ");
        scanf("%29s",s[i].name);

        printf("Enter 5 subject marks: ");

        for(j=0;j<5;j++)
        {
            scanf("%d",&s[i].marks[j]);
            s[i].total+=s[i].marks[j];
        }

        s[i].avg=s[i].total/5.0;
    }

    for(i=0;i<n;i++)
    {
        printf("\nName = %s",s[i].name);
        printf("\nTotal = %d",s[i].total);
        printf("\nAverage = %.2f\n",s[i].avg);
    }

    return 0;
}