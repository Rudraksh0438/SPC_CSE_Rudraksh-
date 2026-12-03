//Hollow Diamond Using Numbers

/*
Problem Statement
A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

The top and bottom rows contain only the digit 1.
The upper half increases the boundary digit from 1 to N.
The lower half decreases the boundary digit from N - 1 to 1.
Only the two boundary positions of each row contain digits.
All other positions must contain the character 0.
The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format
A single integer N.

Output Format
Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints
2 ≤ N ≤ 9
*/


#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int rows = 2 * n - 1;
    for (int i = 0; i < rows; i++) {
        int num, left, right;
        if (i < n) {
            num = i + 1;
            left = n - 1 - i;
            right = n - 1 + i;
        } else {
            num = rows - i;
            left = i - (n - 1);
            right = (rows - 1) - (i - (n - 1));
        }
        for (int j = 0; j < rows; j++) {
            if (j == left || j == right)
                printf("%d", num);
            else
                printf("0");
        }
        printf("\n");
    }
    return 0;
}
