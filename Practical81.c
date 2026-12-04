// ==========================================
// Heading: Switch-Case Programs (Vowel/Consonant & Positive/Negative/Zero)
// ==========================================

/*
 * Question: Write the following programs using switch case statement:
 * (i) To check that an input alphabet is vowel or consonant
 * (ii) To check whether a number is positive, negative or zero
 */

#include <stdio.h>
#include <ctype.h> // For isalpha() and tolower()

int main() {
    // Part (i): Check whether an input alphabet is vowel or consonant
    char ch;
    printf("--- Part (i): Vowel or Consonant Check ---\n");
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (isalpha(ch)) {
        switch (tolower(ch)) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a Vowel.\n\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n\n", ch);
        }
    } else {
        printf("'%c' is not a valid alphabet.\n\n", ch);
    }

    // Part (ii): Check whether a number is positive, negative, or zero
    int num;
    printf("--- Part (ii): Positive, Negative, or Zero Check ---\n");
    printf("Enter an integer: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is a Negative number.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
