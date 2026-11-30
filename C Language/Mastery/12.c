#include <stdio.h>
int main()
{ 
    int reversed = 0;
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (n != 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    
    printf("%d", reversed);

    return 0;

}
