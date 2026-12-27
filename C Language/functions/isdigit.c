#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (isdigit(ch))
    {
        printf("It is a digit.");
    }
    else
    {
        printf("It is not a digit.");
    }

    return 0;
}
