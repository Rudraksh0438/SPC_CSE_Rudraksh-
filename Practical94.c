// ==========================================
// Heading: Add Two Complex Numbers Using Structures
// ==========================================

/*
 * Question: Create a program to add two complex numbers using 
 * the concept of structures in C.
 */

#include <stdio.h>

// Define structure for Complex Number
struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1, c2, sum;

    // Input first complex number
    printf("--- Enter First Complex Number ---\n");
    printf("Enter real part: ");
    scanf("%f", &c1.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c1.imag);

    // Input second complex number
    printf("\n--- Enter Second Complex Number ---\n");
    printf("Enter real part: ");
    scanf("%f", &c2.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c2.imag);

    // Add real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    // Display result
    if (sum.imag >= 0) {
        printf("\nSum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("\nSum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}
