#include<stdio.h> 
  int  main( ) 
 { 
    int a,b,c; 
    int sum;
    double average;
    printf("Enter any three integers: "); 
    if (scanf("%d%d%d",&a,&b,&c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }
    sum = a+b+c; 
    average=sum/3.0;
    printf("Sum: %d\nAverage: %.2lf\n",sum,average);
    return 0; 
} 