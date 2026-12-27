#include <stdio.h>

int main()
{
    int n;
    int reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    int original = n;

    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    if (original == reversed) {
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}
