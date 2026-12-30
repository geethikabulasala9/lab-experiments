#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct student s1,s2;

    printf("Enter roll, name and marks: ");
    scanf("%d %29s %f",&s1.roll,s1.name,&s1.marks);

    s2=s1;

    printf("\nCopied details:\n");
    printf("Roll = %d\n",s2.roll);
    printf("Name = %s\n",s2.name);
    printf("Marks = %.2f",s2.marks);

    return 0;
}