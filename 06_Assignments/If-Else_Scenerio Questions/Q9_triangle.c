#include <stdio.h>

int main (){
    printf("/n Scenario: A construction company needs to validate triangle sides");
    printf("A program to check whether a triangle is: \n");
    printf("Equilateral (all side equal)\n");
    printf("Isosceles(two sides equal)\n");
    printf("Scalene (all sides different)");
    while(1) {
        int a, b, c;
        printf("Enter value for side 1: ");
        scanf("%d", &a); 
        printf("Enter value for side 2: ");
        scanf("%d", &b);
        printf("Enter value for side 3: ");
        scanf("%d", &c);

        if (a == b && b == c) {
            
            printf("Equilateral \n");
             
        }

        else if (a == b || b == c || a == c)
        {
            printf("Isosceles \n");
        }
        else {
            printf("Scalene \n");
        }



        
    }

}