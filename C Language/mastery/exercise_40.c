#include <stdio.h>

int main() {
    int n, original, reversed = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    
    original = n;
    if (n < 0) {
        printf("%d is not a palindrome.\n", n);
        return 0;
    }
    
    int temp = n;
    while (temp > 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    
    if (original == reversed) {
        printf("%d is a palindrome.\n", n);
    } else {
        printf("%d is not a palindrome.\n", n);
    }
    return 0;
}
