// ==========================================
// Heading: Sum of First N Natural Numbers using while Loop
// ==========================================

/*
 * Question: Create a program using while loop to print the sum 
 * of first n natural numbers.
 */

#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;

    // Input the value of n
    printf("Enter a positive integer (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive natural number greater than 0.\n");
        return 1;
    }

    // Calculate sum using while loop
    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers is: %d\n", n, sum);

    return 0;
}
