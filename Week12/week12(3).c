#include <stdio.h>
#include <string.h>

int main()
{
    char a[200],b[100];

    printf("Enter first string: ");
    scanf("%99s",a);

    printf("Enter second string: ");
    scanf("%99s",b);

    strcat(a,b);

    printf("Result = %s",a);

    return 0;
}