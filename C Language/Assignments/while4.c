#include <stdio.h>
int main(){
	int count = 0;
	int n,digit;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	while(n > 0)
	{
		digit = n % 10;
		count++;
		n = n / 10;
	}
	
	printf("Digits in number = %d", count);
	
	return 0;
}
