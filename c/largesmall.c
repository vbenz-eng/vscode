//7) a) Write a C program to find both the largest and smallest number in a list of integers.

#include<stdio.h> 
int main(void)
{
  int a[10],i,n,small,large;
  printf("Enter The Array Size:"); 
  if (scanf("%d",&n) != 1 || n < 1 || n > 10) {
      printf("Enter an array size from 1 to 10.\n");
      return 1;
  }
  printf("ENTER  ELEMENTS OF ARRAY"); 
  for(i=0;i<n;i++) // read the elements of an array 
  if (scanf("%d",&a[i]) != 1) {
      printf("Invalid array value.\n");
      return 1;
  }
  small=a[0]; 
  large=a[0]; 
  for(i=0;i<n;i++)// read the elements of an array 
   {          if(a[i]<small)// check the condition for minimum value 
small=a[i]; 
if(a[i]>large)//check the condition for maximum value 
large=a[i]; 
   } 
printf("largest value is:%d\n",large); 
printf("smallest value is:%d\n",small); 
return 0;
} 