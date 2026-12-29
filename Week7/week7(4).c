#include <stdio.h>

int add(int a, int b)
{
    return a+b;
}

int sub(int a, int b)
{
    return a-b;
}

int mul(int a, int b)
{
    return a*b;
}

float divide(int a, int b)
{
    return (float)a/b;
}

int main()
{
    int a, b, ch;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("1.Addition\n2.Subtraction\n");
    printf("3.Multiplication\n4.Division\n");

    printf("Enter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("Result = %d", add(a,b));
            break;

        case 2:
            printf("Result = %d", sub(a,b));
            break;

        case 3:
            printf("Result = %d", mul(a,b));
            break;

        case 4:
            if(b != 0)
                printf("Result = %.2f", divide(a,b));
            else
                printf("Division not possible");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}