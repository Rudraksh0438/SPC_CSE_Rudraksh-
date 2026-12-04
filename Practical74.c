// ==========================================
// Heading: Ternary Operator and Type Casting in C
// ==========================================

/*
 * Question: Write a program using ternary operator to find the maximum of 
 * three numbers. Perform type casting between int, float, and char types.
 */

#include <stdio.h>

int main() {
    int a, b, c, max;

    // 1. Finding maximum of three numbers using nested ternary operator
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n\n", a, b, c, max);

    // 2. Type casting between int, float, and char
    printf("--- Type Casting Demonstration ---\n");
    
    // int to float (explicit casting to avoid integer division)
    int num1 = 7, num2 = 2;
    float exactDivision = (float)num1 / num2;
    printf("int to float : %d / %d = %.2f\n", num1, num2, exactDivision);

    // float to int (truncates the decimal part)
    float price = 99.85;
    int roundedPrice = (int)price;
    printf("float to int : %.2f cast to int = %d\n", price, roundedPrice);

    // char to int (gives ASCII value)
    char letter = 'A';
    int asciiVal = (int)letter;
    printf("char to int  : '%c' cast to int (ASCII) = %d\n", letter, asciiVal);

    // int to char (converts ASCII value to character)
    int code = 66;
    char convertedChar = (char)code;
    printf("int to char  : %d cast to char = '%c'\n", code, convertedChar);

    return 0;
}
