#include <stdio.h>

int main()
{
    char a[100];
    int i, carry = 1;

    printf("Enter binary number: ");
    scanf("%s", a);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] != '0' && a[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] == '0')
            a[i] = '1';
        else
            a[i] = '0';
    }

    for(i = 0; a[i] != '\0'; i++);

    for(i = i-1; i >= 0; i--)
    {
        if(a[i] == '1' && carry == 1)
            a[i] = '0';
        else if(carry == 1)
        {
            a[i] = '1';
            carry = 0;
        }
    }

    printf("2's complement = %s", a);

    return 0;
}