//5) a) Write a C program to find the factorial of a given integer using non-recursive function. 

#include<stdio.h> 
#include <limits.h>
long long fact(int);
int main(void)
{
int n;
long long f;
printf("ENTER A VALUE FOR n:\n"); 
scanf("%d",&n); 
if (n < 0) {
    printf("Factorial is not defined for negative integers.\n");
    return 1;
}
f=fact(n); 
printf("THE FACTORIAL OF A GIVEN NO IS..%lld",f);
return 0;
} 
long long fact(int n)
{
long long f = 1;
int i;
for (i = 2; i <= n; i++) {
    if (f > LLONG_MAX / i) {
        printf("Factorial is too large for a long long integer.\n");
        return -1;
    }
    f *= i;
}
return f;
} 