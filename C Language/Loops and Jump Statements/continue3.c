#include <stdio.h>

int main()
{
    int i,n;
    
    printf("Enter a Number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 3 == 0 || i % 5 == 0)
        {
            continue;
        }

        printf("%d ", i);
    }

    return 0;
}
