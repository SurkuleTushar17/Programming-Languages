#include <stdio.h>

int main()
{
    int n;
    int fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Enter a number between 0 and 20.");
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("Factorial = %d", fact);
    }

    return 0;
}
