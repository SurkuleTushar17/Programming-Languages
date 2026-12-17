#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
  
    printf("Max: %d\n", max(15, 27));
  
    return 0;
}
