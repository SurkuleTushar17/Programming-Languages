// Only Argument No Return

#include <stdio.h>

void addNumbers(int a, int b) {
    int sum = a + b;
    printf("The sum of %d and %d is: %d\n", a, b, sum);
}

int main() {
    int num1 = 5;
    int num2 = 10;
    addNumbers(num1, num2);
    return 0;

}
