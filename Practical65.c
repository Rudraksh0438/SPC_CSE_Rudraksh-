//Sum of Primary and Secondary Diagonals book

/*
Problem statement

Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).

Input format

The first line contains an integer N.

The next N lines each contain N space-separated integers.

Output format

Print two lines: the primary diagonal sum on the first line and the secondary diagonal sum on the second line.

Constraints

1 ≤ N ≤ 10
-1000 ≤ element ≤ 1000
Sample input

3
1 2 3
4 5 6
7 8 9
Sample output

15
15
Explanation

Primary diagonal: 1 + 5 + 9 = 15. Secondary diagonal: 3 + 5 + 7 = 15.
*/


#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int matrix[n][n];
    for (int i=0;i<n;i++) 
    {
       for (int j=0;j<n;j++) 
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    int primary_Sum = 0, secondary_Sum = 0;
    for (int i=0;i<n;i++) 
    {
        primary_Sum += matrix[i][i];
        secondary_Sum += matrix[i][n-1-i];
    }
    printf("%d\n%d\n", primary_Sum, secondary_Sum);
    return 0;
}
