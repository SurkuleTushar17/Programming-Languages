#include <stdio.h>
int main()
{
    int marks[5] = {10, 20, 30, 40, 50};

    printf("%d\t", marks[0]);
    printf("%d\t", marks[2]);
    printf("%d\t", marks[4]);
    printf("%d\t", marks[5]); 
    // This will cause undefined behavior since marks[5] is out of bounds

    return 0;
}
