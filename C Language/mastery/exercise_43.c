#include <stdio.h>

int main() {
    int rangeStart, rangeEnd, i, j, isPrime;
    printf("Enter two numbers (range start and end): ");
    scanf("%d %d", &rangeStart, &rangeEnd);
    
    if (rangeStart > rangeEnd) {
        int temp = rangeStart;
        rangeStart = rangeEnd;
        rangeEnd = temp;
    }
    
    printf("Prime numbers between %d and %d:\n", rangeStart, rangeEnd);
    for (i = rangeStart; i <= rangeEnd; i++) {
        if (i <= 1) continue;
        isPrime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
