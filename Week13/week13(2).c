#include <stdio.h>
#include <stdlib.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct student *s;
    int n,i;

    printf("Enter number of students: ");
    scanf("%d",&n);

    s=(struct student*)calloc(n,sizeof(struct student));

    if(s==NULL)
    {
        printf("Memory not allocated");
        return 0;
    }

    for(i=0;i<n;i++)
    {
        printf("Enter roll, name and marks: ");
        scanf("%d %29s %f",&s[i].roll,s[i].name,&s[i].marks);
    }

    printf("\nFailed students:\n");

    for(i=0;i<n;i++)
    {
        if(s[i].marks<40)
        {
            printf("%d %s %.2f\n",
                   s[i].roll,s[i].name,s[i].marks);
        }
    }

    free(s);

    return 0;
}