#include <stdio.h>
int main(){
	int i = 1, sum = 0;
	int n;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	while(i <= n){
		sum += i;
		i++;
	}
	printf("Sum of First %d numbers is %d.\n",n,sum);
	return 0;
}
