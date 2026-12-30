#include <stdio.h>
#include <stdlib.h>

int main(int argc,char *argv[])
{
    int i;
    float total=0;

    if(argc<3)
    {
        printf("Enter name and marks");
        return 0;
    }

    printf("Student name = %s\n",argv[1]);

    for(i=2;i<argc;i++)
    {
        total=total+atof(argv[i]);
    }

    printf("Total marks = %.2f",total);

    return 0;
}