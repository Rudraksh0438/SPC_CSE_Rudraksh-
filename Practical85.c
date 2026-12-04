// ==========================================
// Heading: Display Prime Numbers Between Intervals Using Function
// ==========================================

/*
 * Question: Write a program to Display Prime Numbers Between Intervals 
 * Using Function.
 */

#include <stdio.h>

// User-defined function to check if a number is prime
int isPrime(int num) {
    if (num <= 1) {
        return 0; // 0 and 1 are not prime numbers
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0; // Not a prime number
        }
    }
    return 1; // Prime number
}

int main() {
    int start, end;

    // Input interval range from user
    printf("Enter two numbers (intervals): ");
    scanf("%d %d", &start, &end);

    // Swap if start is greater than end
    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d are: ", start, end);

    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
