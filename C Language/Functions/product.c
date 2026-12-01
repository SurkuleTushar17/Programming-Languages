#include <stdio.h>

int product(int a, int b) {

    return a * b;
}
int main() {
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    int sum = product(num1, num2);

    printf("Product: %d\n", sum);

    return 0;
}
