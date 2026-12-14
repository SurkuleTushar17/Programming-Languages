#include <stdio.h>

int main()
{
    int n;

    printf("Enter Array Size: ");

    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000)
    {
        printf("Invalid Array Size.");
        return 1;
    }

    int number[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter Element %d: ", i + 1);
        scanf("%d", &number[i]);
    }

    printf("\nArray Elements:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", number[i]);
    }

    printf("\nArray Capacity: %zu", sizeof(number) / sizeof(number[0]));

    return 0;
}
