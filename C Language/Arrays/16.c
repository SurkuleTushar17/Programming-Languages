#include <stdio.h>

int main()
{
    int n, count = 0;

    printf("Enter Array Size: ");

    if (scanf("%d", &n) != 1 || n <= 0 || n > 1000)
    {
        printf("Invalid Array Size.");
        return 1;
    }

    int number[n];

    for (int i = 0; i < n; i++)
    {
        int value;

        printf("Enter Array Element: ");

        if (scanf("%d", &value) != 1)
        {
            printf("Invalid Input.");
            return 1;
        }

        if (value < 0)
        {
            break;
        }

        number[count] = value;
        count++;
    }

    if (count == 0)
    {
        printf("\nArray is Empty.");
        return 0;
    }

    printf("\nValid Array Elements:\n");

    for (int i = 0; i < count; i++)
    {
        printf("%d ", number[i]);
    }

    printf("\nTotal Elements = %d", count);

    return 0;
}
