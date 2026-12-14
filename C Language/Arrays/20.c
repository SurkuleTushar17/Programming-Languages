#include <stdio.h>
int main()
{
    int i;
    double num[5] = {15.5251,  20.7445, 25.4775, 30.2545, 35.7515};

    for(i = 0; i < 5; i++)
    {
        printf("%.4lf ", num[i]);
    }
    
    return 0;
}
