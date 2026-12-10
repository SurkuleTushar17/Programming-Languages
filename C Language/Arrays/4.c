#include <stdio.h>
int main()
{
    int marks[5] = {10, 20, 30, 40, 50};

    printf("%d\n", marks[0]);
    printf("%d\n", marks[2]);
    
    printf("Size of marks array: %lu bytes\n", sizeof(marks));

    return 0;
}
