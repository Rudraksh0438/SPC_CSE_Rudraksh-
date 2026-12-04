// ==========================================
// Heading: Find All Duplicate Elements in an Integer Array
// ==========================================

/*
 * Question: Practice while an array of integers is given, find all 
 * duplicates in the array.
 */

#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n], visited[n];

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0; // Initialize visited tracker to 0
    }

    printf("\nDuplicate elements in the array: ");
    int foundDuplicate = 0;

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue; // Skip already checked elements
        }

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1; // Mark duplicate occurrence as visited
            }
        }

        if (count > 1) {
            printf("%d ", arr[i]);
            foundDuplicate = 1;
        }
    }

    if (!foundDuplicate) {
        printf("None");
    }
    printf("\n");

    return 0;
}
