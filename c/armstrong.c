//  2.b) Write a C program to Check whether given number is Armstrong Number or Not.
#include <stdio.h>

int main(){
    int n, n1, rem, num = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("%d is not an Armstrong number.\n", n);
        return 0;
    }
    n1 = n;
    
    while (n1 != 0)
    {
        rem = n1 % 10;
        num += rem * rem * rem;
        n1 /= 10;
    }

    if (num == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
    
    return 0;
}