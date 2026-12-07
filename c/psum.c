#include <stdio.h>

int main(void) {
    int a, b, sum = 0;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (a < 0 || b < 0) {
        printf("Please enter positive integers only.\n");
        return 1;
    }

    while (a > 0) {
        sum += a % 10;
        a /= 10;
    }

    while (b > 0) {
        sum += b % 10;
        b /= 10;
    }

    printf("The sum of the individual digits is %d\n", sum);
    return 0;
}