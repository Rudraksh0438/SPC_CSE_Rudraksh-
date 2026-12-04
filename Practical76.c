// ==========================================
// Heading: Grade Calculation using if-else Ladder and Remarks using switch-case
// ==========================================

/*
 * Question: Create a program that calculates grades based on marks using 
 * if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
 */

#include <stdio.h>

int main() {
    float marks;
    char grade;

    // Input marks from user
    printf("Enter student marks (0 - 100): ");
    scanf("%f", &marks);

    // Check for valid marks and assign grade using if-else ladder
    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered! Please enter marks between 0 and 100.\n");
        return 1; // Exit early on invalid input
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("\nMarks Obtained : %.2f\n", marks);
    printf("Grade Awarded  : %c\n", grade);

    // Display remarks based on grade using switch-case
    printf("Remarks        : ");
    switch (grade) {
        case 'A':
            printf("Outstanding Performance!\n");
            break;
        case 'B':
            printf("Very Good! Keep it up.\n");
            break;
        case 'C':
            printf("Good, can do even better.\n");
            break;
        case 'D':
            printf("Average, needs more practice.\n");
            break;
        case 'E':
            printf("Pass, requires significant improvement.\n");
            break;
        case 'F':
            printf("Fail. Better luck next time.\n");
            break;
        default:
            printf("Unknown Grade.\n");
    }

    return 0;
}
