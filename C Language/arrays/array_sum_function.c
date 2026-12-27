#include <stdio.h>

int sum(int a[5])
{
    int i, total = 0;

    for (i = 0; i < 5; i++)
    {
        total += a[i];
    }

    return total;
}

int main()
{
    int a[5], i, result;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    result = sum(a);

    printf("Sum = %d", result);

    return 0;
}