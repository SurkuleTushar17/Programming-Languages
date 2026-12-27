#include <stdio.h>

int main()
{
    int n;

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
    }

    printf("\nIndex\tValue\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d\t%d\n", i, number[i]);
    }

    return 0;
}
