#include <stdio.h>

int main() {

    int r;
    
    float pie = 3.14;
    printf("An approach for area of circle \n");
    
    printf("Input value for radius ");
    scanf("%d", &r);
    
    
    
    float c = pie * r*r;
    
    printf("Area of Circle = %.2f", c);
    return 0;


}