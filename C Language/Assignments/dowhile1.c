#include <stdio.h>

int main() {
    int marks;

    do
	{
        printf("Enter a number: ");
        scanf("%d", &marks);
    }
	
	while (marks <= 0 && marks <= 100);

    printf("You entered %d", marks);

    return 0;
}
