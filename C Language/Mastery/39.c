#include <stdio.h>

int main() {
    int n, reversed = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    
    int sign = (n < 0) ? -1 : 1;
    n = n * sign;  // work with absolute value
    
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    printf("Reversed number: %d\n", reversed * sign);
    return 0;
}
