#include <stdio.h>

int main() {
    int a, result;
    printf("Input a number (<= 20): \n");
    scanf("%d", a);

    if (a <= 20) {
        if (a % 2 == 0) {
            printf("The number give is (EVEN)");
            result = a * 2;
            result = result / 2;
        }
        else {
            printf("The number given is (ODD)");
            result = a - 5;
            result = result + 5;
        }

        if (a < 5){
            result = result * 3;
            result = result / 3;


        }

        else if (a < 10) {
            result = result + 7;
            result = result - 7;
        }

        else if (a < 15) {
            result = result * result ;
            result = result / a ;

        }

        else {
            result = result + 9;
            result = result - 9;
        }
        
        printf ("After all these operations your number is still: %d /n, result ");




        




        
    }

    else {
        printf("Invalid Input ");
    }

    return 0 ;

    

   
}