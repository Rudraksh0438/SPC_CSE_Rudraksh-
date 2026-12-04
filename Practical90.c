// ==========================================
// Heading: Matrix Multiplication Using Multi-Dimensional Arrays
// ==========================================

/*
 * Question: Create a program to Multiply Two Matrices Using 
 * Multi-Dimensional Arrays.
 */

#include <stdio.h>

int main() {
    int r1, c1, r2, c2;

    // Input dimensions of both matrices
    printf("Enter rows and columns for First Matrix (A): ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Second Matrix (B): ");
    scanf("%d %d", &r2, &c2);

    // Check matrix multiplication compatibility condition
    if (c1 != r2) {
        printf("\nError: Matrix multiplication is not possible! Columns of A (%d) must equal rows of B (%d).\n", c1, r2);
        return 1;
    }

    int A[r1][c1], B[r2][c2], product[r1][c2];

    // Input elements of Matrix A
    printf("\nEnter elements of Matrix A (%dx%d):\n", r1, c1);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input elements of Matrix B
    printf("\nEnter elements of Matrix B (%dx%d):\n", r2, c2);
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Initialize product matrix elements to 0 and perform multiplication
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            product[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                product[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Display the resultant product matrix
    printf("\nResultant Matrix (A x B):\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d\t", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}
