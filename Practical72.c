// ==========================================
// Heading: Data Types, Type Modifiers, and sizeof() Operator
// ==========================================

/*
 * Question: Write a program to demonstrate different data types and type modifiers. 
 * Print sizes using sizeof() and perform sample arithmetic operations.
 */

#include <stdio.h>

int main() {
    // Basic data types and type modifiers
    char ch = 'R';
    short int shortNum = 32000;
    int num = 150000;
    unsigned int uNum = 4000000000U;
    long int longNum = 123456789L;
    float fNum = 12.5f;
    double dNum = 98.7654321;

    // Printing sizes of data types using sizeof()
    printf("--- Sizes of Data Types and Modifiers ---\n");
    printf("Size of char         : %zu byte(s)\n", sizeof(ch));
    printf("Size of short int    : %zu byte(s)\n", sizeof(shortNum));
    printf("Size of int          : %zu byte(s)\n", sizeof(num));
    printf("Size of unsigned int : %zu byte(s)\n", sizeof(uNum));
    printf("Size of long int     : %zu byte(s)\n", sizeof(longNum));
    printf("Size of float        : %zu byte(s)\n", sizeof(fNum));
    printf("Size of double       : %zu byte(s)\n\n", sizeof(dNum));

    // Sample arithmetic operations
    int a = 25, b = 4;
    printf("--- Sample Arithmetic Operations (a = %d, b = %d) ---\n", a, b);
    printf("Addition (a + b)       : %d\n", a + b);
    printf("Subtraction (a - b)    : %d\n", a - b);
    printf("Multiplication (a * b) : %d\n", a * b);
    printf("Division (a / b)       : %d\n", a / b);
    printf("Modulus (a %% b)        : %d\n", a % b);

    return 0;
}
