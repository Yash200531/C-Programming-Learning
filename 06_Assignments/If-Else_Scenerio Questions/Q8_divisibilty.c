#include <stdio.h>

int main(){
    printf("\nScenario: A company gives discounts if the bill is divisible by 5. \n\n");
    printf("A program to check eligibility if a number is divisible by 5 and 11\n\n");

    while(1){
        int a; 
        printf("Enter a number: \n");
        scanf("%d", &a);

        if (a % 5 ==0 && a % 11 == 0){
            printf("Divisible \n");
        }
        else {
            printf("Not Divisible \n");
        }
    }
}