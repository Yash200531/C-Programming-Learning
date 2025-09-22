/*
📘 Program: Data Types in C
-----------------------------------
C data types define the type of data a variable can store.

🔑 Primary Data Types:
  - int      → integers
  - float    → single precision decimal numbers
  - double   → double precision decimal numbers
  - char     → single characters
  - long     → large integers

🔑 Derived Data Types:
  - arrays, structures, unions, pointers

🔑 User-defined Data Types:
  - typedef, enum

⚡ sizeof operator:
  - Tells how many bytes a data type or variable occupies in memory
  - Syntax: sizeof(data_type) OR sizeof(variable)
*/

#include <stdio.h>
#include <limits.h>  // for integer ranges
#include <float.h>   // for float/double ranges

int main() {
    int age = 20;
    float pie = 3.14159f;
    char A = 'a';
    double large = -12345.6789;
    long big_number = 1234567890L;

    // Print sizes in bytes
    printf("Size of int: %zu bytes\n", sizeof(age));
    printf("Size of float: %zu bytes\n", sizeof(pie));
    printf("Size of char: %zu byte\n", sizeof(A));
    printf("Size of double: %zu bytes\n", sizeof(large));
    printf("Size of long: %zu bytes\n\n", sizeof(big_number));

    // Print ranges of datatypes
    printf("Range of int: %d to %d\n", INT_MIN, INT_MAX);
    printf("Range of char: %d to %d\n", CHAR_MIN, CHAR_MAX);
    printf("Range of float: %.10e to %.10e\n", FLT_MIN, FLT_MAX);
    printf("Range of double: %.10e to %.10e\n", DBL_MIN, DBL_MAX);
    printf("Range of long: %ld to %ld\n", LONG_MIN, LONG_MAX);

    return 0;
}

/*
🖥️ Expected Output (on a 64-bit system, values may vary by compiler/OS):

Size of int: 4 bytes
Size of float: 4 bytes
Size of char: 1 byte
Size of double: 8 bytes
Size of long: 8 bytes

Range of int: -2147483648 to 2147483647
Range of char: -128 to 127
Range of float: 1.1754943508e-38 to 3.4028234664e+38
Range of double: 2.2250738585e-308 to 1.7976931349e+308
Range of long: -9223372036854775808 to 9223372036854775807
*/

