#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int abs_val = (num < 0) ? -num : num;
    printf("Absolute value = %d\n", abs_val);
    return 0;
}
