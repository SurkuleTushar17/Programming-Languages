#include <stdio.h>

int maximum(int a[5])
{
    int i, max = a[0];

    for (i = 1; i < 5; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }

    return max;
}

int main()
{
    int a[5], i, result;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    result = maximum(a);

    printf("Maximum element = %d", result);

    return 0;
}