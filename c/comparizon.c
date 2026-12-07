//Write a program to compare the largest number between four numbers

#include <stdio.h>

int main(){
    int a, b, c, d, l1, l2, l3;
    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    l1 = (a > b)?a:b;
    l2 = (c > d)?c:d;
    l3 = (l1 > l2)?l1:l2;
    printf("Largest = %d", l3);
    return 0;
}