#include <stdio.h>

void count(int a[10])
{
    int i, even = 0, odd = 0;

    for (i = 0; i < 10; i++)
    {
        if (a[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d\n", odd);
}

int main()
{
    int a[10], i;

    printf("Enter 10 elements: ");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }

    count(a);

    return 0;
}