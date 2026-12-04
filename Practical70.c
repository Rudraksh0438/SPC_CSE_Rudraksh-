// ==========================================
// Heading: Student Details Input and Formatted Output
// ==========================================

/*
 * Question: Write a C program to take user input of name, age, and marks 
 * in three subjects. Print the details in a formatted way.
 */

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    // Taking user input
    printf("Enter student name: ");
    scanf(" %[^\n]s", name); // Reads full name including spaces

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    // Calculating total and percentage
    total = m1 + m2 + m3;
    percentage = (total / 300.0) * 100;

    // Printing formatted output
    printf("\n----------------------------------------\n");
    printf("           STUDENT REPORT CARD          \n");
    printf("----------------------------------------\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Subject 1  : %.2f\n", m1);
    printf("Subject 2  : %.2f\n", m2);
    printf("Subject 3  : %.2f\n", m3);
    printf("Total      : %.2f / 300.00\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    printf("----------------------------------------\n");

    return 0;
}
