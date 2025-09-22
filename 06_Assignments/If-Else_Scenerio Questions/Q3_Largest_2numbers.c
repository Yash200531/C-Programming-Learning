#include <stdio.h>


int main() {

    printf("\nScenario: A bank compares two customer balances to find who has more money. \n");

    printf("A program to find the largest of two numbers using if-else \n\n");

    while (1) {
        int a, b;
        printf("Enter first integer: ");
        scanf("%d", &a);
        printf("Enter second number: \n");
        scanf("%d", &b);

        if (b > a) {
            printf("%d \n", b);
        }
        else {
            printf("%d", a);
        }
    }

    
}