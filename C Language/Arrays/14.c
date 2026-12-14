#include <stdio.h>

int main()
{
    int n;
    long long sum = 0;
    double avg;

    printf("Enter Array Size: ");
    scanf("%d", &n);

    if (n <= 0 || n > 1000)
    {
        printf("Invalid Array Size.");
        return 1;
    }

    int number[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter Element %d: ", i + 1);
        scanf("%d", &number[i]);

        sum += number[i];
    }

    avg = (double)sum / n;

    printf("\nSum = %lld", sum);
    printf("\nAverage = %.2f", avg);

    return 0;
}
