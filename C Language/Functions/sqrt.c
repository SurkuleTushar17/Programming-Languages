#include <stdio.h>
#include <math.h>

int main()
{
    float num, result;

    printf("Enter a number: ");
    scanf("%f", &num);

    if (num >= 0)
    {
        result = sqrt(num);
        printf("Square Root = %.2f", result);
    }
    else
    {
        printf("Square root of a negative number is not real.");
    }

    return 0;
}
