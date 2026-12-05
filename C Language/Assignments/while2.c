#include <stdio.h>
int main(){
	int rev = 0,sum = 0;
	int n,digit;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	while(n > 0)
	{
		digit = n % 10;
		rev = rev * 10 + digit;
		n = n / 10;
		sum = sum + digit;
	}
	
	printf("Sum of Digits of Number is %d.",sum);
	
	return 0;
}
