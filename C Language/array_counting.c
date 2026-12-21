#include <stdio.h>

int main()
{
    int arr[10], i, num, count = 0;

    printf("Enter 10 elements:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to count: ");
    scanf("%d", &num);

    for (i = 0; i < 10; i++)
    {
        if (arr[i] == num)
        {
            count++;
        }
    }

    printf("%d occurs %d times in the array.\n", num, count);

    return 0;
}
