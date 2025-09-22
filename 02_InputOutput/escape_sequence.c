/* 
Program : Escape Sequences in C
--------------------------------
Escape sequences in C are special character combinations starting with a backslash (\).
They are used inside string literals to represent actions, symbols, or characters 
that are not easily typed directly from the keyboard.

📌 Commonly used escape sequences:
\n   → New line
\t   → Horizontal tab
\\   → Backslash
\"   → Double quote
\'   → Single quote
\a   → Alert (beep sound)
\b   → Backspace
\r   → Carriage return
\v   → Vertical tab (rarely used)
\0   → Null character (string terminator)

Note:
- Some escape sequences behave differently on different systems (e.g., \a, \r, \v).
- The most practical ones you will use daily are: \n, \t, \", \', \\

*/

#include <stdio.h>

int main() {
    printf("=== Demonstration of Escape Sequences ===\n\n");

    // 1. \a → Alert (beep sound). Some systems may not support it.
    printf("1) Alert (Beep Sound) using \\a:\n");
    printf("My customer ID is 9\a7\a9\a5\a8\a5\a7\n\n");

    // 2. \b → Backspace (moves cursor one step back and overwrites).
    printf("2) Backspace using \\b:\n");
    printf("Someone\b\b\b\b\b\b\b\bYou and Me\n\n"); 
    // "Someone" erased step by step → replaced with "You and Me"

    // 3. \n → Newline (most important escape sequence).
    printf("3) Newline using \\n:\n");
    printf("First line\n");
    printf("Second line\n\n");

    // 4. \t → Tab space (adds horizontal spacing).
    printf("4) Tab using \\t:\n");
    printf("Me\tYou\n\n");

    // 5. \v → Vertical tab (rarely used, behavior depends on system).
    printf("5) Vertical tab using \\v:\n");
    printf("My Observations\vHer Explanations\n\n");

    // 6. \r → Carriage return (cursor goes to start of the line).
    printf("6) Carriage return using \\r:\n");
    printf("ClockMachine\rTime\n\n"); 
    // "Time" overwrites the start of "ClockMachine"

    // 7. \\ → Backslash itself.
    printf("7) Backslash using \\\\\n");
    printf("BCA\\BTECH\n\n");

    // 8. \' and \" → Printing quotes inside strings.
    printf("8) Single and Double quotes:\n");
    printf("\'Its for me\'\n");
    printf("\"Its for you\"\n\n");

    // Note: Null character (\0) is not demonstrated here, because it marks
    // the end of strings in memory (not visible in console output).

    return 0;
}
