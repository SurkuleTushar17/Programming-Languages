#include <stdio.h>
#include <time.h>

int main()
{
    clock_t start, end;
    double seconds;

    start = clock();

    for (int i = 1; i <= 1000000; i++)
    {
        
    }

    end = clock();

    seconds = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Execution Time: %f seconds", seconds);

    return 0;
}
