// ==========================================
// Heading: Find Largest Element in an Array Using Pointers and Dynamic Memory
// ==========================================

/*
 * Question: Write a C program to dynamically allocate memory for N elements 
 * using malloc(), traverse the array using pointers, and find the largest element.
 */

#include <stdio.h>
#include <stdlib.h> // Required for malloc() and free()

int main() {
    int n;
    int *ptr, *largest;

    // Input number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a valid positive count.\n");
        return 1;
    }

    // Dynamically allocate memory for n integers
    ptr = (int *)malloc(n * sizeof(int));

    // Check if memory allocation succeeded
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input elements using pointer arithmetic
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    // Assume the first element is the largest
    largest = ptr;

    // Compare remaining elements using pointers
    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > *largest) {
            largest = (ptr + i);
        }
    }

    printf("\nLargest element in the array = %d\n", *largest);

    // Free the dynamically allocated memory
    free(ptr);

    return 0;
}
