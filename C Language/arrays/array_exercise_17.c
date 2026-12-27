#include <stdio.h>

int main()
{
    int num, i = 0;
    long long sum = 0;
    double avg;

    printf("Enter Array Capacity: ");

    if (scanf("%d", &num) != 1 || num <= 0 || num > 1000)
    {
        printf("Invalid Array Size.");
        return 1;
    }

    int number[num];

    do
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

        number[i] = value;
        sum += number[i];
        i++;

    } while (i < num);

    size_t asize = sizeof(number) / sizeof(number[0]);

    printf("\nArray Capacity = %zu", asize);

    printf("\nSize of Array = %zu bytes", sizeof(number));

    printf("\nSize of Array Element = %zu bytes", sizeof(number[0]));

    printf("\n\nIndexing of Array:\n");

    for (int j = 0; j < i; j++)
    {
        printf("%d = %d\n", j, number[j]);
    }

    printf("\nValid Elements = %d", i);

    printf("\nSum of Array = %lld", sum);

    if (i > 0)
    {
        avg = (double)sum / i;
        printf("\nAverage of Array = %.2f", avg);
    }
    else
    {
        printf("\nAverage cannot be calculated.");
    }

    return 0;
}
