// ==========================================
// Heading: Count Digits and Reverse a Number
// ==========================================

/*
 * Question: Create a program to count the digits in a number 
 * and then print the reverse of the number also.
 */

#include <stdio.h>

int main() {
    int num, originalNum, remainder;
    int count = 0, reversed = 0;

    // Input number from user
    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Special case if user enters 0
    if (num == 0) {
        count = 1;
        reversed = 0;
    } else {
        while (num != 0) {
            remainder = num % 10;              // Extract last digit
            reversed = reversed * 10 + remainder; // Build reversed number
            count++;                           // Increment digit counter
            num /= 10;                         // Remove last digit
        }
    }

    printf("Original Number : %d\n", originalNum);
    printf("Total Digits    : %d\n", count);
    printf("Reversed Number : %d\n", reversed);

    return 0;
}
