#include <stdio.h>

int main() {
    int n, product = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    
    if (n < 0) n = -n;
    while (n > 0) {
        product *= n % 10;
        n /= 10;
    }
    printf("Product of digits: %d\n", product);
    return 0;
}
