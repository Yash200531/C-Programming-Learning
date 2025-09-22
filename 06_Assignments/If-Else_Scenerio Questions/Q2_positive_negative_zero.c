#include <stdio.h>

int main (){
    printf("\nScenario: A weather system records temperature, and we need to classify it.");
    printf("A program to check whether the number entered is positive, negative, or zero \n\n");

    while (1) {
        int num;
        printf("Enter the number: ");
        scanf("%d", &num);
        if (num > 0) {
            printf("Positive \n");
        }

        else if (num == 0) {
            printf("Zero \n");
        }

        else {
            printf("Negative \n");
        }

    }


}