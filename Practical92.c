// ==========================================
// Heading: Array of Structures for Student Details
// ==========================================

/*
 * Question: Implement a structure for student details. 
 * Store multiple students in an array and display their information.
 */

#include <stdio.h>

// Define structure for Student
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n;

    // Input number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Declare an array of structures
    struct Student students[n];

    // Input details for each student
    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &students[i].rollNo);

        printf("Name        : ");
        scanf(" %[^\n]s", students[i].name); // Reads full name including spaces

        printf("Marks       : ");
        scanf("%f", &students[i].marks);
    }

    // Display stored details of all students
    printf("\n========================================\n");
    printf("           STUDENT RECORDS              \n");
    printf("========================================\n");
    printf("%-10s %-20s %-10s\n", "Roll No", "Name", "Marks");
    printf("----------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f\n", students[i].rollNo, students[i].name, students[i].marks);
    }
    printf("========================================\n");

    return 0;
}
