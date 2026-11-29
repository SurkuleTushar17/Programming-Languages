#include <stdio.h>
int main()
{
    char ch;

    printf("Enter A Uppercase Alphabet: ");
    scanf("%c", &ch);

    printf("Lowercase: %c\n", ch + 32);

    return 0;
}
