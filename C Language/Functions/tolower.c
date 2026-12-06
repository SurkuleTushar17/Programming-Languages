#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a Uppercase character: ");
    scanf(" %c", &ch);

    printf("Lowercase character = %c", tolower(ch));

    return 0;
}
