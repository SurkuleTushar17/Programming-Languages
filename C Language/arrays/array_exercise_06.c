#include <stdio.h>
int main()
{
    int a[] = {1, 2, 3, 4, 5};

    printf("Number of elements in the array: %lu\n", sizeof(a) / sizeof(a[0]));
    printf("Total size of the array in bytes: %lu\n", sizeof(a));
    printf("Size of each element in the array in bytes: %lu\n", sizeof(a[0]));
    
    return 0;
}
