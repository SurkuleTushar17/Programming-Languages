#include <stdio.h>

int main() {
    int n,i;
    int counteven = 0;
    int countodd = 0;
    
    printf("Numbers to Enter: ");
    scanf("%d", &n);

    printf("\n");
    
    for (i = 1; i <= n; i++) {
    	
    	if(i % 2 == 0)
    	{
    		counteven++;
		}
		if(i % 2 == 1)
		{
			countodd++;
		}
    }
	
	printf("Even Numbers are : %d\n", counteven);
	printf("Odd Numbers are : %d", countodd);

    return 0;
}
