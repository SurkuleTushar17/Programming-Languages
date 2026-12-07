#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[50];
    int i;

    printf("Enter a string: ");
    scanf("%s", str);

    for (i = 0; i < strlen(str); i++)
    {
        str[i] = toupper(str[i]);
    }

    printf("Uppercase String: %s", str);

    return 0;
}
