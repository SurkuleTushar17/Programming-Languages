#include <stdio.h>

int main()
{
    int arr[5], i, num, found = 0;

    printf("Enter 5 elements:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &num);

    for (i = 0; i < 5; i++)
    {
        if (arr[i] == num)
        {
            found = 1;
            break;
        }
    }

    if (found == 1)
    {
        printf("Element found at position %d.\n", i + 1);
    }
    else
    {
        printf("Element not found.\n");
    }

    return 0;
}
