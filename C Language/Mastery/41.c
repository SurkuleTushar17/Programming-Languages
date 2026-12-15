#include <stdio.h>

int main() {
    int n, original, remainder, result = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    
    original = n;
    
    int temp = n, digits = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    
    temp = n;
    while (temp > 0) {
        remainder = temp % 10;
        result += remainder * remainder * remainder;
        temp /= 10;
    }
    
    if (original == result) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }
    return 0;
}
