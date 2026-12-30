#include <stdio.h>

int lcm(int a, int b, int m)
{
    if(m % a == 0 && m % b == 0)
        return m;

    return lcm(a, b, m+1);
}

int main()
{
    int a, b, m;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a <= 0 || b <= 0)
    {
        printf("Enter positive numbers");
        return 0;
    }

    m = (a > b) ? a : b;

    printf("LCM = %d", lcm(a,b,m));

    return 0;
}