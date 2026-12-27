#include <stdio.h>
int main()
{
    int sum = 0;
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        sum += n % 10;
        n /= 10;
    }

    printf("Sum of digits: %d\n", sum);
    
    return 0;
}
