#include <stdio.h>

void display(int a[5])
{
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("%d\t", a[i]);
    }
}

int main()
{
    int a[5], i;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are: ");
    display(a);

    return 0;
}