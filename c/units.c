//Switch
#include <stdio.h>
#include <stdlib.h>

int main(){
    int choice;
    printf("===Menue===\n");
    printf("1. Year1  sem1\n2. Year2 sem1\n3. Year3 sem1\n4. Exit\n");
    printf("Enter choice: ");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1: printf("1. Comp 103\n2. Comp 140\n3. Phill 214\n");
        break;
    case 2: printf("1._______");
        break;
    case 3: printf("________");
        break;
    case 4: exit(0);
        break;
    
    default: printf("Invalid Choice\n");
        break;
    }
    return 0;
}