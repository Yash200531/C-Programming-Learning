/* 
Program : Arithmetic Operators in C
------------------------------------
This program demonstrates the basic binary arithmetic operators:
+  Addition
-  Subtraction
*  Multiplication
/  Division (integer division when using int)
/%  Modulus (remainder)

Note:
- Division between integers discards the decimal part.
- Modulus (%) gives the remainder of integer division.
- Always check for divide-by-zero errors before using / or %.
*/

#include <stdio.h>

int main() {
    int x, y;
    int add, sub, multi, div, mod;

    // Input values
    printf("Enter first number: ");
    scanf("%d", &x);

    printf("Enter second number: ");
    scanf("%d", &y);

    // Addition
    add = x + y;
    printf("\nAddition (x + y): %d\n", add);

    // Subtraction
    sub = x - y;
    printf("Subtraction (x - y): %d\n", sub);

    // Multiplication
    multi = x * y;
    printf("Multiplication (x * y): %d\n", multi);

    // Division (check for divide by zero)
    if (y != 0) {
        div = x / y;   // integer division
        printf("Division (x / y): %d\n", div);

        mod = x % y;   // modulus (remainder)
        printf("Modulus (x %% y): %d\n", mod);
    } else {
        printf("Division and Modulus are not possible (denominator is 0).\n");
    }

    return 0;
}
