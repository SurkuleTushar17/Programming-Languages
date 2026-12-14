#include <stdio.h>
int main()
{
    int i;
    float num[5] = {15.5, 20.5, 25.5, 30.5, 35.5};

    for(i = 0; i < 5; i++)
    {
        printf("%.2f ", num[i]);
    }
    
    return 0;
}
