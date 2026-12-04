// ==========================================
// Heading: Add Two Distances in Feet and Inches Using Structures
// ==========================================

/*
 * Question: Create a program to add two distances in inch & feet 
 * using the concept of structures.
 */

#include <stdio.h>

// Define structure for Distance
struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, result;

    // Input first distance
    printf("--- Enter First Distance ---\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);
    printf("Enter inches: ");
    scanf("%f", &d1.inch);

    // Input second distance
    printf("\n--- Enter Second Distance ---\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);
    printf("Enter inches: ");
    scanf("%f", &d2.inch);

    // Add feet and inches
    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    // Convert excess inches (12 inches = 1 foot)
    while (result.inch >= 12.0) {
        result.inch -= 12.0;
        result.feet++;
    }

    // Display total distance
    printf("\nSum of Distances = %d feet %.2f inches\n", result.feet, result.inch);

    return 0;
}
