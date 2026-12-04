// ==========================================
// Heading: Variables, Constants, Naming Conventions, and Scope
// ==========================================

/*
 * Question: Declare variables of different types (int, float, char) and constants. 
 * Assign values and print them. Experiment with naming conventions and scope.
 */

#include <stdio.h>

// Global variable (accessible throughout the entire program)
int globalVar = 100;

void demonstrateScope() {
    // Local variable inside demonstrateScope()
    int localFuncVar = 50;
    printf("Inside function - Global Variable: %d\n", globalVar);
    printf("Inside function - Function Local Variable: %d\n", localFuncVar);
}

int main() {
    // Valid naming conventions (camelCase and snake_case)
    int studentAge = 18;
    float cgpa_score = 8.95;
    char grade = 'A';

    // Constant declaration using const keyword (cannot be modified later)
    const int MAX_MARKS = 100;

    printf("--- Variables and Constants ---\n");
    printf("Student Age (int)   : %d\n", studentAge);
    printf("CGPA Score (float) : %.2f\n", cgpa_score);
    printf("Grade (char)       : %c\n", grade);
    printf("Max Marks (const)  : %d\n\n", MAX_MARKS);

    printf("--- Scope Demonstration ---\n");
    demonstrateScope();

    // Block scope demonstration
    {
        int blockVar = 25;
        printf("Inside block - Block Variable: %d\n", blockVar);
    }
    // blockVar is not accessible outside the curly braces above

    return 0;
}
