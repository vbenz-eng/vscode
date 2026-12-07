//3) a). Write a C program to check whether given number is perfect number or Not

#include <stdio.h>

int main(){
    int n, i =1, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while(i < n)
    {
        if(n % i == 0)
            sum += i;
        i++;
    }
    if(sum == n)
        printf("The number is a perfect number.\n");
    else
        printf("The number is not a perfect number.\n");
    return 0;
}