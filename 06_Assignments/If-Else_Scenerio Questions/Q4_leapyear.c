#include <stdio.h>

int main() {
    printf("\nScenario: A software checks whether the entered year is a leap year or not.\n");\
    printf("A program to check whether a year is a leap year\n\n");
    while (1) {
        int year;
        printf("Enter the year(YYYY): ");
        scanf("%d", &year);
        if (year % 400 == 0 || year % 4 == 0 && year % 100 != 0) {
            printf("Leap Year \n");
        }
        else {
            printf("Not Leap year \n");
        }

    }
    
    return 0;


}