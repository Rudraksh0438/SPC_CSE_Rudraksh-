// ==========================================
// Heading: Menu-Driven Program Using In-Built String Functions
// ==========================================

/*
 * Question: Write a menu driven program to show the use of in-built 
 * string functions like strlen, strcat, strcpy, strcmp, strrev etc.
 */

#include <stdio.h>
#include <string.h>

// Helper function for reversing a string (standard C on Linux/GCC does not include strrev)
void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

int main() {
    char str1[100], str2[100], temp[100];
    int choice;

    do {
        printf("\n========================================\n");
        printf("       STRING OPERATIONS MENU           \n");
        printf("========================================\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Copy (strcpy)\n");
        printf("3. String Concatenation (strcat)\n");
        printf("4. String Comparison (strcmp)\n");
        printf("5. String Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("----------------------------------------\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]s", str1);
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %[^\n]s", str1);
                strcpy(str2, str1);
                printf("Copied string (str2) = \"%s\"\n", str2);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %[^\n]s", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]s", str2);
                strcat(str1, str2);
                printf("Concatenated string = \"%s\"\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]s", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]s", str2);
                int cmp = strcmp(str1, str2);
                if (cmp == 0)
                    printf("Both strings are equal.\n");
                else if (cmp < 0)
                    printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
                else
                    printf("\"%s\" is lexicographically greater than \"%s\".\n", str1, str2);
                break;

            case 5:
                printf("Enter a string to reverse: ");
                scanf(" %[^\n]s", str1);
                strcpy(temp, str1);
                reverseString(temp);
                printf("Reversed string = \"%s\"\n", temp);
                break;

            case 6:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
