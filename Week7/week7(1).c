#include <stdio.h>
int fact(int n)
{
    int i, f = 1;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}
int main()
{
    int n, r, ncr;

    printf("Enter n and r: ");
    scanf("%d%d", &n, &r);
   if(r > n || n < 0 || r < 0)
        printf("Invalid input");
    else
    {
        ncr = fact(n) / (fact(r) * fact(n-r));
        printf("NCR = %d", ncr);
    }
 return 0;
}