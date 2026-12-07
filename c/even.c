//Write a program to print even numbers from 20 -100

#include<stdio.h>

int main(){
    int i;
    for (i = 20; i <= 100; i += 2)
    {
        printf("%d\t",i);
    }
    return 0;
}