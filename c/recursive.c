//5) b) Write a C program to find the factorial of a given integer using recursive function.

#include<stdio.h> 
int fact(int); 
int main(void)
{
int n,res;
printf("ENETR A NUMBER:\n"); 
scanf("%d",&n); 
if (n < 0) {
    printf("Factorial is not defined for negative integers.\n");
    return 1;
}
res=fact(n); 
printf("THE FACTORIAL OF A GIVEN NUMBER IS..%d",res);
return 0;
} 
int fact(int n) 
{ 
int r; 
if(n==0) 
return(1); 
else 
{ 
r=n*fact(n-1); 
return(r); 
} 
} 