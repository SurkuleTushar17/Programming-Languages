#include <stdio.h>
int main()
{
    float a[5] = {1.0, 2.0, 3.0, 4.0, 5.0};
    size_t size = sizeof(a) / sizeof(a[0]);
    for (int i = 0; i < size; i++)
    {
        printf("%f\n", a[i]);
    }
    
    return 0;
}
