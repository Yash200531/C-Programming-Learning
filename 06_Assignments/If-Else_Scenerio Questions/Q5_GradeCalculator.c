#include <stdio.h>

int main(){
    printf("\nScenario: A teacher wants to assign grades to students based on marks.\n");
    printf("A program which assigns grades using rules\n\n");

    while(1){
        int marks;
        printf("Enter your marks: \n");
        scanf("%d", &marks);
        if (marks >= 90) {
            printf("Grade A \n");
        }
        else if (marks < 90 && marks > 74) {
            printf("Garde B \n");


        }

        else if (marks < 75 && marks >= 50) {
            printf("Garde C \n");
        }

        else {
            printf("Fail \n");
        } 

    }


}