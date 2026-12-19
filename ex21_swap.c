#include <stdio.h>

void swapByValue(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    printf("Inside swapByValue: a = %d, b = %d\n", x, y);
}

void swapByReference(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int a = 10, b = 20;

    printf("Original values: a = %d, b = %d\n", a, b);
    swapByValue(a, b);
    printf("After call by value: a = %d, b = %d\n", a, b);

    swapByReference(&a, &b);
    printf("After call by reference: a = %d, b = %d\n", a, b);

    return 0;
}
