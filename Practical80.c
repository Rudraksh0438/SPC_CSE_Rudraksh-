// ==========================================
// Heading: Generate Fibonacci Series up to N Terms
// ==========================================

/*
 * Question: Implement a program to generate the Fibonacci series.
 */

#include <stdio.h>

int main() {
    int n, first = 0, second = 1, next;

    // Input number of terms from user
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    printf("Fibonacci Series: ");

    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%d ", first);
            continue;
        }
        if (i == 2) {
            printf("%d ", second);
            continue;
        }
        next = first + second;
        first = second;
        second = next;
        printf("%d ", next);
    }

    printf("\n");

    return 0;
}
