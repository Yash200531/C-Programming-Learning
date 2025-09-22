#include <stdio.h>

int main() {

    int a, b;
    printf("An approach for area of rectangle \n");
    
    printf("Input value for Length ");
    scanf("%d", &a);
    
    printf("Input value for Breadth ");
    scanf("%d", &b);
    
    int c = a *b;
    
    printf("Area of Rectangle = %d", c);
    return 0;


}