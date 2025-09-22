#include <stdio.h>

int main (){
    printf("\nScenario: A government portal checks if a citizen is eligible to vote.\n");
    printf("A program to check if a person is eligible to vote (age >= 18)\n\n");

    while (1){
        int age;
        printf("Kindly enter your age: ");
        scanf("%d", &age);
        if (age >= 18) {
            printf("Eligible \n");
        }
        else {
            printf("Not Eligible \n");
        }

       
    }


}