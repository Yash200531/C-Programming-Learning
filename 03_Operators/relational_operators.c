/* 
Program : Relational Operators in C
-----------------------------------
Relational operators are used to compare two values.

Operators:
==   Equal to
!=   Not equal to
>    Greater than
<    Less than
>=   Greater than or equal to
<=   Less than or equal to

The result is either:
1 (true)  if the condition is satisfied
0 (false) if the condition is not satisfied
*/

#include <stdio.h>

int main() {
    int x, y;
    int equaltoo, notequal, gr, sr, grequal, srequal;
    
    // Taking inputs
    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    // Checking Equal to (==)
    equaltoo = (x == y);
    printf("\nChecking (x == y): %d\n", equaltoo);

    // Checking Not equal to (!=)
    notequal = (x != y);
    printf("Checking (x != y): %d\n", notequal);

    // Checking Greater than (>)
    gr = (x > y);
    printf("Checking (x > y): %d\n", gr);

    // Checking Less than (<)
    sr = (x < y);
    printf("Checking (x < y): %d\n", sr);

    // Checking Greater than or Equal to (>=)
    grequal = (x >= y);
    printf("Checking (x >= y): %d\n", grequal);

    // Checking Less than or Equal to (<=)
    srequal = (x <= y);
    printf("Checking (x <= y): %d\n", srequal);

    return 0;
}
 
