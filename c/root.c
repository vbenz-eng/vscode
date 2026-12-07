//4) a) Write a C program to find the roots of a quadratic equation.

 
#include<stdio.h> 
#include<math.h> 
int main(){ 
    int a,b,c; 
    double disc,root1,root2;
    double img,real;
    printf("ENTER VALUES FOR a,b,c:\n"); 
    scanf("%d%d%d",&a,&b,&c); 
    if (a == 0) {
        printf("This is not a quadratic equation (a cannot be zero).\n");
        return 1;
    }
    disc=(double)b*b-4.0*a*c;
    if(disc>0)
    {
        printf("THE ROOTS ARE REAL & UNEQUAL:\n"); 
        root1=(-b+sqrt(disc))/(2.0*a);
        root2=(-b-sqrt(disc))/(2.0*a);
        printf("Root1=%lf\n",root1);
        printf("Root2=%lf\n",root2);
    } 
    else if(disc==0)
    {
        printf("THE ROOTS ARE REAL AND EQUAL:\n"); 
        root1=-b/(2.0*a);
        root2=root1; 
        printf("Root1=%lf\n",root1);
        printf("Root2=%lf\n",root2);
    }
    else
    {
        printf("THE ROOTS ARE IMAGINARY:\n"); 
    disc=-disc; 
    img=sqrt(disc)/(2.0*a);
    real=(double)-b/(2.0*a);
    printf("Root1=%lf + i%lf\n",real,img);
    printf("Root2=%lf - i%lf\n",real,-img);
  
   } 
return 0;
}
