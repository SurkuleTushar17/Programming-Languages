#include <stdio.h>

int main() {
    int marks;

    printf("Enter your marks (0-100): ");
    if (scanf("%d", &marks) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (marks < 0 || marks > 100) {
        printf("Marks must be between 0 and 100.\n");
        return 1;
    }

    if (marks >= 90) {
        printf("Grade: A\n");
    } else if (marks >= 80) {
        printf("Grade: B\n");
    } else if (marks >= 70) {
        printf("Grade: C\n");
    } else if (marks >= 60) {
        printf("Grade: D\n");
    } else {
        printf("Grade: F (Fail)\n");
    }

    return 0;
}
