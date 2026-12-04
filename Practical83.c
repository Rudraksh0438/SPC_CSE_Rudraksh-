// ==========================================
// Heading: Number Multiplication Table Pattern
// ==========================================

/*
 * Question: Write the program to print the following pattern:
 * 1
 * 2  4
 * 3  6  9
 * 4  8 12 16
 * 5 10 15 20 25
 * 6 12 18 24 30 36
 */

#include <stdio.h>

int main() {
    int rows = 6;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%-3d", i * j); // Prints multiples of row number 'i' with aligned spacing
        }
        printf("\n");
    }

    return 0;
}
