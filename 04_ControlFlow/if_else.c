#include <stdio.h>

int main() {
    int a;
    printf("Input a value \n");
    scanf("%d", a);

    if ( a % 2 == 0) {
        printf("The number given is [EVEN] \n");
        
        }

    else if ( a % 2 != 0) {
        printf("The number given is [ODD] \n");
    }
}