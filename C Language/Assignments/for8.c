#include <stdio.h>
int main()
{
	int n;
	int i,sum = 0;
	
	printf("Enter a number: ");
	scanf("%d", &n);
	
	for(i = 0; i <= n; i++)
	{	
		if(i % 2 == 0)
		{
			sum += i;
		}
		
	}
	
	printf("Sum of Even Numbers is %d.",sum);	
	
	return 0;
}
