// 2) c). Write a C program to evaluate algebraic expression (ax+b)/(ax-b) 
#include <stdio.h>

int main(){

    int a, b, x;
    double s;
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);
    printf("Enter the value of x: ");
    scanf("%d", &x);

    int denominator = a*x - b;
    if (denominator == 0) {
        printf("The expression is undefined (division by zero).\n");
        return 1;
    }
    s = (double)(a*x + b) / denominator;
    printf("The value of the expression is: %lf\n", s);
    return 0;
}