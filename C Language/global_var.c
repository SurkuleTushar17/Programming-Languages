#include <stdio.h>

int num = 20;

void display()
{
    printf("Value in display function = %d\n", num);
}

void show()
{
    printf("Value in show function = %d\n", num);
}

int main()
{
    display();
    show();

    return 0;
}
