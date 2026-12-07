//6) a) Write a C program to find the GCD of two given integers by using the recursive function 

#include<stdio.h> 
int gcdrecursive(int m, int n)
{
if (m < 0) m = -m;
if (n < 0) n = -n;
if (n == 0)
return m;
return gcdrecursive(n, m % n);
} 
int main(void)
{
int a,b;
printf("enter the two numbers whose gcd is to be found:"); 
scanf("%d%d",&a,&b); 
printf("GCD of %d and %d is %d\n",a,b,gcdrecursive(a,b));
return 0;
} 