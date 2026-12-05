#include <stdio.h>

int main()
{
    int pin;
    int attempt;

    do
	{
        printf("Enter PIN: ");
        scanf("%d", &pin);
        attempt++;
    }
	
	while (pin != 1234);

    printf("Access Granted!\n");
    printf("After %d Attempt(s)",attempt);

    return 0;
}
