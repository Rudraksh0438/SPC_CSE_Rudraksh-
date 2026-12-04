// ==========================================
// Heading: Check Armstrong Number using for Loop
// ==========================================

/*
 * Question: Create a program to check a number is Armstrong or not 
 * using for loop.
 */

#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, remainder, digits = 0;
    double result = 0.0;

    // Input number from user
    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Step 1: Count the number of digits using for loop
    for (int temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    // Handle 0 as a special single-digit case
    if (num == 0) {
        digits = 1;
    }

    // Step 2: Calculate the sum of nth power of each digit using for loop
    for (int temp = num; temp != 0; temp /= 10) {
        remainder = temp % 10;
        result += pow(remainder, digits);
    }

    // Step 3: Compare result with original number
    if ((int)result == originalNum) {
        printf("%d is an Armstrong number.\n", originalNum);
    } else {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
