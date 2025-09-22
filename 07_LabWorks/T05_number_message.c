#include <stdio.h>

int main() {
    int a;

    
    printf("Input a number less than 10 but greater than 1:\n");
    scanf("%d", &a);

    
    if (a < 10 && a > 1) {
        printf("The number you entered is %d\n", a);

        if (a == 9) {
            printf("Everything is fair in love and war.");
        }
        else if (a == 8) {
            printf("The world is full of endless desires.");
        }
        else if (a == 7) {
            printf("There is a conflict across the continent.");
        }
        else if (a == 6) {
            printf("Some things always feel far away.");
        }
        else if (a == 5) {
            printf("People can be truly intelligent.");
        }
        else if (a == 4) {
            printf("Every day brings something new!");
        }
        else if (a == 3) {
            printf("Sometimes, disagreements are unavoidable.");
        }
        else if (a == 2) {
            printf("The truth is not always revealed.");
        }
    }
    else {
        printf("Invalid input! Please enter a number between 2 and 9.");
    }

    return 0;
}
