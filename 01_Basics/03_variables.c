/*
📘 Program: Variables in C
-----------------------------------
Variables store data in the computer’s memory.
They allow you to:
  - Store information with a name
  - Retrieve it when needed
  - Manipulate and perform calculations
  - Make decisions based on values

🔑 Types of variables:
  - int      → integers (whole numbers)
  - float    → single-precision decimal numbers
  - double   → double-precision decimal numbers
  - char     → single characters
  - long     → larger integers (platform dependent)

⚡ Variables can also be changed after assignment.
*/

#include <stdio.h>

int main() {
    int age = 23;                 // integer variable
    float pie = 3.14159f;         // float variable
    char A = 'a';                 // character variable
    double large = -12345.6789;   // double variable
    long big_number = 1234567890; // long integer variable

    // Print original values
    printf("Age: %d\n", age);
    printf("Pie: %f\n", pie);
    printf("Character: %c\n", A);
    printf("Large number: %lf\n", large);
    printf("Big number: %ld\n", big_number);

    // Changing values of variables
    age = 30;           // new value assigned
    pie = 3.14;         // changed value
    A = 'z';            // changed character
    large = 98765.4321; // changed double value
    big_number = 99999; // changed long value

    // Print changed values
    printf("\nAfter changing variables:\n");
    printf("Age: %d\n", age);
    printf("Pie: %f\n", pie);
    printf("Character: %c\n", A);
    printf("Large number: %lf\n", large);
    printf("Big number: %ld\n", big_number);

    return 0; // Program ends successfully
}

/*
🖥️ Expected Output:
Age: 23
Pie: 3.141590
Character: a
Large number: -12345.678900
Big number: 1234567890

After changing variables:
Age: 30
Pie: 3.140000
Character: z
Large number: 98765.432100
Big number: 99999
*/
