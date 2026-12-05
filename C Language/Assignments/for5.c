#include <stdio.h>
int main()
{
	int n;
	int i;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	for(i = n; i >= 1; i--)
	{
		printf("%d ",i);
	}
	printf("Blast off!");
	
	return 0;
}
