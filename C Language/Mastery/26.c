#include <stdio.h>

int main() {
    int choice;
    double from, to;

    do {
        printf("\n--- Unit Converter ---\n");
        printf("1. Kilometers to Miles\n");
        printf("2. Meters to Feet\n");
        printf("3. Celsius to Fahrenheit\n");
        printf("4. Kilograms to Pounds\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter value: ");
            scanf("%lf", &from);
        }

        switch (choice) {
            case 1:
                to = from * 0.621371;
                printf("%.2f km = %.2f miles\n", from, to);
                break;
            case 2:
                to = from * 3.28084;
                printf("%.2f m = %.2f feet\n", from, to);
                break;
            case 3:
                to = (from * 9.0 / 5.0) + 32;
                printf("%.2f C = %.2f F\n", from, to);
                break;
            case 4:
                to = from * 2.20462;
                printf("%.2f kg = %.2f pounds\n", from, to);
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (
