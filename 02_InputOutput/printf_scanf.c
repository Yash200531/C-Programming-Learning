/* 
Program: Echo Different Data Types
------------------------------------
This program demonstrates how to:
- Take input from the user using scanf()
- Display output using printf()
- Handle different data types: int, float, char, and string

Note:
- scanf() requires the address-of operator (&) for variables (except arrays/strings).
- Format specifiers are used to match the data type.
*/

#include <stdio.h>

int main() {
    int num;          // variable to store integer input
    float fnum;       // variable to store floating-point input
    char ch;          // variable to store single character input
    char str[50];     // character array (string) to store text input

    // Input and output for integer
    printf("Enter an integer: ");
    scanf("%d", &num);      // %d is format specifier for integers
    printf("You entered integer: %d\n\n", num);

    // Input and output for float
    printf("Enter a floating-point number: ");
    scanf("%f", &fnum);     // %f is format specifier for float
    printf("You entered float: %.2f\n\n", fnum);  // .2 means 2 decimal places

    // Input and output for single character
    printf("Enter a single character: ");
    scanf(" %c", &ch);      // Notice space before %c → clears leftover newline
    printf("You entered char: %c\n\n", ch);

    // Input and output for string (word without spaces)
    printf("Enter a word (no spaces): ");
    scanf("%s", str);       // For strings, no & needed (str already points to memory)
    printf("You entered string: %s\n", str);

    return 0; // indicates program ended successfully
}







