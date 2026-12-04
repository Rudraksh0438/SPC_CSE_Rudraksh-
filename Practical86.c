// ==========================================
// Heading: User-Defined Functions (Factorial, Prime Check, Swap Two Numbers)
// ==========================================

/*
 * Question: Write user-defined functions for (a) calculating factorial, 
 * (b) checking prime number, and (c) swapping two numbers.
 */

#include <stdio.h>

// (a) Function to calculate factorial
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

// (b) Function to check prime number
int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// (c) Function to swap two numbers using pointers (Call by Reference)
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    // (a) Factorial demonstration
    int num;
    printf("Enter a positive integer for factorial: ");
    scanf("%d", &num);
    if (num < 0)
        printf("Factorial is not defined for negative numbers.\n\n");
    else
        printf("Factorial of %d = %lld\n\n", num, factorial(num));

    // (b) Prime check demonstration
    int primeCandidate;
    printf("Enter a number to check if it is prime: ");
    scanf("%d", &primeCandidate);
    if (checkPrime(primeCandidate))
        printf("%d is a Prime number.\n\n", primeCandidate);
    else
        printf("%d is not a Prime number.\n\n", primeCandidate);

    // (c) Swapping demonstration
    int a, b;
    printf("Enter two numbers to swap (a and b): ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d\n", a, b);

    return 0;
}
