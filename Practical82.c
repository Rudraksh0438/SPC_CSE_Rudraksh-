// ==========================================
// Heading: Star Pattern Printing (Right Triangle & Full Pyramid)
// ==========================================

/*
 * Question: Write a program to print the following patterns:
 * a) Right Half Pyramid of Stars
 * b) Full Pyramid of Stars
 */

#include <stdio.h>

int main() {
    int rows = 5;

    // Pattern a) Right Half Pyramid
    printf("--- Pattern (a): Right Half Pyramid ---\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n");

    // Pattern b) Full Pyramid
    printf("--- Pattern (b): Full Pyramid ---\n");
    for (int i = 1; i <= rows; i++) {
        // Print leading spaces
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        // Print stars
        for (int k = 1; k <= (2 * i - 1); k++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
