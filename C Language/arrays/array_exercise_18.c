#include <stdio.h>
int main()
{
    int i;
    char ch[5] = {'A','B','C','D','E'};

    for(i = 0; i < 5; i++)
    {
        printf("%c ", ch[i]);
    }
    
    return 0;
}
