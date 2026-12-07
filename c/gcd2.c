//6) b) Write a C program to find the GCD of two given integers using non-recursive function.
#include<stdio.h> 
int gcdnonrecursive(int m,int n) 
{ 
int remainder;
if (m < 0) m = -m;
if (n < 0) n = -n;
while (n != 0) {
    remainder = m % n;
    m = n;
    n = remainder;
}
return m;
} 
int main(void)
{
 int a,b;
 printf("enter the two numbers whose gcd is to be found:"); 
scanf("%d%d",&a,&b); 
printf("GCD of %d and %d is %d\n",a,b,gcdnonrecursive(a,b));
return 0;
} 