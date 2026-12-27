#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter Array Capacity: ");
    scanf("%d", &n);

    if (n <= 0 || n > 1000)
    {
        printf("Invalid Array Size.");
        return 1;
    }

    int number[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter Array Element: ");
        scanf("%d", &number[i]);

        if (number[i] < 0)
        {
            break;
        }

        count++;
    }

    printf("\nArray Capacity = %d", n);
    printf("\nValid Elements = %d", count);

    return 0;
}
