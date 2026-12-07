//)Write a C program to generate all prime numbers between 1 and n. Where n is the value supplied by the user.

#include <stdio.h>

int main(){
    int i, n, fact, j;
    printf("Enter max value: ");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Enter a positive integer.\n");
        return 1;
    }
    for (i = 0; i <= n; i++)
    {
        fact = 0;
        for (j = 0; j <= i; j++)
        {
            if (j > 0 && i % j == 0)
            {
                fact++;
            }
            
        }
        if(fact==2)
        { 
        printf("\n %d",i);
        }
    }
    //getch();
    return 0;
}