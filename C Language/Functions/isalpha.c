#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (isalpha(ch))
    {
        printf("It is an alphabet.");
    }
    else
    {
        printf("It is not an alphabet.");
    }

    return 0;
}
