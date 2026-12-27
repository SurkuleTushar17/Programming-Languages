#include <stdio.h>

int main() {
    float baseSalary, totalAllowances, totalDeductions, finalSalary;

    printf("Enter Base Salary: ");
    scanf("%f", &baseSalary);

    printf("Enter Total Allowances: ");
    scanf("%f", &totalAllowances);

    printf("Enter Total Deductions: ");
    scanf("%f", &totalDeductions);

    finalSalary = baseSalary + totalAllowances - totalDeductions;

    printf("Final Salary: %.2f\n", finalSalary);

    return 0;
}
