// ==========================================
// Heading: Array of Structures and Array Within Structure (Employee Records)
// ==========================================

/*
 * Question: Implement in C to store the information of five employees 
 * using both concepts i.e. array of structure and array within structure.
 */

#include <stdio.h>

// Structure containing an array within structure (salary for 3 months)
struct Employee {
    int empId;
    char name[50];
    float monthlySalary[3]; // Array within structure
    float totalSalary;
};

int main() {
    // Array of 5 Employee structures
    struct Employee emp[5];

    // Input details for 5 employees
    for (int i = 0; i < 5; i++) {
        printf("\n--- Enter Details for Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].empId);

        printf("Name        : ");
        scanf(" %[^\n]s", emp[i].name);

        emp[i].totalSalary = 0;
        for (int j = 0; j < 3; j++) {
            printf("Enter salary for Month %d: ", j + 1);
            scanf("%f", &emp[i].monthlySalary[j]);
            emp[i].totalSalary += emp[i].monthlySalary[j];
        }
    }

    // Display employee details
    printf("\n====================================================================\n");
    printf("                         EMPLOYEE RECORDS                           \n");
    printf("====================================================================\n");
    printf("%-8s %-18s %-10s %-10s %-10s %-10s\n", "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("--------------------------------------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        printf("%-8d %-18s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].empId,
               emp[i].name,
               emp[i].monthlySalary[0],
               emp[i].monthlySalary[1],
               emp[i].monthlySalary[2],
               emp[i].totalSalary);
    }
    printf("====================================================================\n");

    return 0;
}
