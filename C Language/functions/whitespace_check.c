#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch = ' ';

    if(isspace(ch))
        printf("Whitespace");
    else
        printf("Not Whitespace");

    return 0;
}
