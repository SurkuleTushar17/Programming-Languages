#include <stdio.h>
int main(){
	int rev = 0;
	int n,digit;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	while(n > 0)
	{
		digit = n % 10;
		rev = rev * 10 + digit;
		n = n / 10;
	}
	
	printf("Reverse = %d", rev);
	
	return 0;
}
