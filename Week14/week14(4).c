#include <stdio.h>

union data
{
    int i;
    char c;
    float f;
};

int main()
{
    union data d;

    printf("Enter integer: ");
    scanf("%d",&d.i);
    printf("Integer = %d\n",d.i);

    printf("Enter character: ");
    scanf(" %c",&d.c);
    printf("Character = %c\n",d.c);

    printf("Enter float: ");
    scanf("%f",&d.f);
    printf("Float = %.2f\n",d.f);

    return 0;
}