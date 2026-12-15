#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    
    if (a == 0 || b == 0) {
        printf("LCM is undefined (zero involved).\n");
        return 0;
    }
    
    int absA = a < 0 ? -a : a;
    int absB = b < 0 ? -b : b;
    
    int x = absA, y = absB;
    int temp;
    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }
    int gcd = x;
    
    printf("LCM = %d\n", (absA / gcd) * absB);
    return 0;
}
