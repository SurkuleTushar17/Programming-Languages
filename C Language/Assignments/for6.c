#include <stdio.h>

int main() {
    int n,i;
    float sum = 0;
    float num;
    
    printf("Numbers to Enter: ");
    scanf("%d", &n);

    printf("\n");
    
    for (i = 0; i < n; i++) {
    	
    	printf("Enter Number%d:",i);
        scanf("%f", &num);
        sum += num;
    }

    float average = sum / n;
    printf("Total = %.2f, Average = %.2f\n", sum, average);

    return 0;
}
