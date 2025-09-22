/*
📘 Program: Constants in C
-----------------------------------
A constant is a variable whose value cannot be changed 
once it is defined during program execution.

Types of constants:
  1. const keyword (type-safe, preferred in C)
  2. #define preprocessor directive (text replacement, not type-checked)

✅ Best Practices:
  - Always assign a value at declaration
  - Use UPPERCASE names for constants to distinguish them from variables


Value of PI is 3.14159
| Feature             | `#define`                                  | `const`                                  |
| ------------------- | ------------------------------------------ | ---------------------------------------- |
| Checked by compiler | ❌ No type checking (just text replacement) | ✅ Type checked                           |
| Scope               | Global (applies everywhere)                | Local or global (depends where declared) |
| Memory usage        | Doesn’t occupy memory (just substitution)  | Occupies memory like a variable          |
| Debugging           | Harder (replaced before compilation)       | Easier (still a variable)                |

*/

#include <stdio.h>

// Using #define for a constant (no data type, preprocessor replacement)
#define PI 3.14159

int main() {
    const int LUCKY_NUM = 9;  // constant integer

    printf("My lucky number is %d\n", LUCKY_NUM);
    printf("Value of PI is %.5f\n", PI);

    // ❌ Uncommenting below line will cause an error because constants cannot be reassigned
    // LUCKY_NUM = 15; 

    return 0;
}

/*
🖥️ Expected Output:
My lucky number is 9

*/
