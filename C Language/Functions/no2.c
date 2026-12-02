// No Argument Only Return

#include <stdio.h>

int getNumber() {
    return 5;
}
int main() {
    int number = getNumber();
    printf("The number is: %d\n", number);
    return 0;
}
