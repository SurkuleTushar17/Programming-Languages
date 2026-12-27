// Both Arguments and Return

#include <stdio.h>

float divide(int a, int b)
{
    return (float)a / b;
}

int main()
{
    int x, y;
    float result;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    if (y != 0)
    {
        result = divide(x, y);
        printf("Division = %.2f", result);
    }
    else
    {
        printf("Division by zero is not possible.");
    }

    return 0;
}
