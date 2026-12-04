// ==========================================
// Heading: Operators in C (Arithmetic, Relational, Logical, Assignment, Increment/Decrement, Bitwise)
// ==========================================

/*
 * Question: Implement a program to perform arithmetic, relational, logical, 
 * assignment, increment/decrement, and bitwise operations. Display results clearly.
 */

#include <stdio.h>

int main() {
    int a = 12, b = 5;

    // 1. Arithmetic Operators
    printf("--- 1. Arithmetic Operators (a = %d, b = %d) ---\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    // 2. Relational Operators (1 = True, 0 = False)
    printf("--- 2. Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    // 3. Logical Operators
    printf("--- 3. Logical Operators ---\n");
    printf("(a > 10 && b < 10) : %d\n", (a > 10 && b < 10));
    printf("(a > 10 || b > 10) : %d\n", (a > 10 || b > 10));
    printf("!(a == b)          : %d\n\n", !(a == b));

    // 4. Assignment Operators
    printf("--- 4. Assignment Operators ---\n");
    int c = a;
    printf("Initial c = %d\n", c);
    c += b;
    printf("After c += b : %d\n", c);
    c -= b;
    printf("After c -= b : %d\n", c);
    c *= 2;
    printf("After c *= 2 : %d\n\n", c);

    // 5. Increment and Decrement Operators
    printf("--- 5. Increment & Decrement Operators ---\n");
    int x = 10;
    printf("Original x   = %d\n", x);
    printf("Post-inc x++ = %d (now x = %d)\n", x++, x);
    printf("Pre-inc ++x  = %d\n", ++x);
    printf("Post-dec x-- = %d (now x = %d)\n", x--, x);
    printf("Pre-dec --x  = %d\n\n", --x);

    // 6. Bitwise Operators (a = 12 -> 1100, b = 5 -> 0101)
    printf("--- 6. Bitwise Operators ---\n");
    printf("a & b  (AND)         : %d\n", a & b);
    printf("a | b  (OR)          : %d\n", a | b);
    printf("a ^ b  (XOR)         : %d\n", a ^ b);
    printf("~a     (NOT)         : %d\n", ~a);
    printf("a << 1 (Left Shift)  : %d\n", a << 1);
    printf("a >> 1 (Right Shift) : %d\n", a >> 1);

    return 0;
}
