#include <stdio.h>

void printSequence(int current, int upper) {
    if (current > upper)
        return;

    printf("%d", current);
    if (current + 2 <= upper)
        printf(" ");

    printSequence(current + 2, upper);
}

int main(void) {
    int lower, upper;

    printf("Enter lower limit: ");
    if (scanf("%d", &lower) != 1)
        return 1;

    printf("Enter upper limit: ");
    if (scanf("%d", &upper) != 1 || upper < lower) {
        printf("Invalid range.\n");
        return 1;
    }

    printf("Sequence: ");
    printSequence(lower, upper);
    printf("\n");
    return 0;
}
