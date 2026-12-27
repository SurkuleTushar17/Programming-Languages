#include <stdio.h>

int main() {
    double a, b, result;
    char op;

    printf("Enter an expression (e.g. 3 + 4): ");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+': result = a + b; break;
        case '-': result = a - b; break;
        case '*': result = a * b; break;
        case '/':
            if (b == 0) { printf("Error: division by zero\n"); return 1; }
            result = a / b; break;
        default: printf("Invalid operator\n"); return 1;
    }

    printf("%.2f %c %.2f = %.2f\n", a, op, b, result);
    return 0;
}
