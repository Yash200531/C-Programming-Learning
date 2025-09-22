#include <stdio.h>

int main(){
    printf("\nScenario: A teacher wants to check whether a student's roll number is even or odd. \n");
    printf("A program to check if a number is even or odd using if-else \n\n");

    while(1) {
        int roll;
        printf("Enter the roll number: ");
        scanf("%d", &roll);

        if (roll % 2 == 0) {
            printf("Even \n");
        }
        else {
            printf("Odd \n");
        }
        
    }
}