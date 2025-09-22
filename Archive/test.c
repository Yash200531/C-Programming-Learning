#include <stdio.h>

int main() {
    int a1; 
    printf("Input a number: ");
    scanf("%d", &a1);

    for (int a = 1; a <= 10; a++) {
    int table = a1 * a; 
    printf("%d * %d = %d\n", a1, a, table);
    }

    return 0;
}
