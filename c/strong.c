//3) b) Write a C program to check whether a number is strong number  or not. 

#include <stdio.h>

int main(){
    int n, i, r, f, sum = 0, temp;
    printf("Enter a number: ");
    scanf("%d",&n);
    if (n < 0) {
        printf("%d is not a strong number\n", n);
        return 0;
    }

    temp = n;
    while (n)
    {
        i = 1, f = 1;
        r = n % 10;
        while (i <= r)
        {
            f = f*i;
            i++;
        }
        sum = sum + f;
        n = n/10;
    }
    if(sum==temp)
        printf("%d is a strong number",temp);
    else 
        printf("%d is not a strong number",temp); 
    return 0;
}