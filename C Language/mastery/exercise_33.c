#include <stdio.h>

int main()
{
    int n, evenSum = 0, oddSum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            evenSum = evenSum + i;
        }
        else
        {
            oddSum = oddSum + i;
        }
    }

    printf("Sum of even numbers = %d\n", evenSum);
    printf("Sum of odd numbers = %d", oddSum);

    return 0;
}
