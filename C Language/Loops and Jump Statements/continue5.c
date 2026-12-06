#include <stdio.h>

int main()
{
    int n;
    int sum = 0;

    while (1)
    {
        printf("Enter a number: ");
        scanf("%d", &n);

        if (n < 0)
        {
            break;
        }

        sum = sum + n;
    }

    printf("Sum = %d", sum);

    return 0;
}
