// ==========================================
// Heading: 1D Array (Marks Analysis) and 2D Array (Matrix Addition)
// ==========================================

/*
 * Question: Create a program to store marks of students in an array, calculate 
 * total, average, and find highest/lowest marks. Also implement a 2D array 
 * for matrix addition.
 */

#include <stdio.h>

int main() {
    // --- Part 1: 1D Array for Student Marks ---
    int n;
    printf("--- Part 1: Student Marks Analysis (1D Array) ---\n");
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0, average, highest, lowest;

    for (int i = 0; i < n; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    average = total / n;

    printf("\nTotal Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    // --- Part 2: 2D Array for Matrix Addition ---
    int rows, cols;
    printf("--- Part 2: Matrix Addition (2D Array) ---\n");
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int matA[rows][cols], matB[rows][cols], sumMat[rows][cols];

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matB[i][j]);
        }
    }

    // Adding Matrix A and Matrix B
    printf("\nResultant Matrix (A + B):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sumMat[i][j] = matA[i][j] + matB[i][j];
            printf("%d\t", sumMat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
