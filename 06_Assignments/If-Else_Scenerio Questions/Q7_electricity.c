#include <stdio.h>


int main () {
    printf("\n Scenario: An electricity company calculates bills based on usage. \n");
    printf("A program which calculates total bill based on units consumed \n\n");

    while(1){
        int units;
        printf("Enter units consumed: ");
        scanf("%d", &units);
        if (units <= 100){
            printf("%d \n", units*5 );

        }

        else if (units > 100 && units < 301 ) {
            printf("%d \n", units*8);

        }
        else {
            printf("%d \n", units*10);
        }
    }

}