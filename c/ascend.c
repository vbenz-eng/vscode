// 7) b) Sort a list of integers in ascending order.
#include <stdio.h>

int main(void)
{
    int i, j, temp, n, number[30];

    printf("Enter the value of N:\n");
    if (scanf("%d", &n) != 1 || n < 1 || n > 30) {
        printf("Enter an array size from 1 to 30.\n");
        return 1;
    }

    printf("Enter the numbers:\n");
    for (i = 0; i < n; ++i) {
        if (scanf("%d", &number[i]) != 1) {
            printf("Invalid array value.\n");
            return 1;
        }
    }

    for (i = 0; i < n; ++i) {
        for (j = i + 1; j < n; ++j) {
            if (number[i] > number[j]) {
                temp = number[i];
                number[i] = number[j];
                number[j] = temp;
            }
        }
    }

    printf("Numbers in ascending order:\n");
    for (i = 0; i < n; ++i) {
        printf("%d ", number[i]);
    }
    printf("\n");
    return 0;
}
