#include <stdio.h>

int isEven(int n)
{
    return n % 2 == 0;
}

int main()
{
    int num = 7;
  
    printf("%d is %s\n", num, isEven(num) ? "even" : "odd");

  
    return 0;
}
