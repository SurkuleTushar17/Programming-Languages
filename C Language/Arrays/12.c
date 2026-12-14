#include <stdio.h>

int main()
{
    int n, i = 0;

    printf("Enter Array Capacity: ");
    scanf("%d", &n);

    if (n <= 0 || n > 1000)
    {
        printf("Invalid Array Size.");
        return 1;
    }

    int number[n];

    do
    {
        int value;

        printf("Enter Array Element: ");
        scanf("%d", &value);

        if (value < 0)
        {
            break;
        }

        number[i] = value;
        i++;

    } while (i < n);

    printf("\nArray Elements:\n");

    for (int j = 0; j < i; j++)
    {
        printf("%d ", number[j]);
    }

    return 0;
}
