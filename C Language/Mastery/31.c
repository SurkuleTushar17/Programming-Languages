#include <stdio.h>

int main()
{
    int start, end, k;

    printf("Enter range (start and end): ");
    scanf("%d %d", &start, &end);

    printf("Enter K: ");
    scanf("%d", &k);

    if (k == 0)
    {
        printf("K cannot be zero.");
        return 0;
    }

    for (int i = start; i <= end; i++)
    {
        if (i % k == 0)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
