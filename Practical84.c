// ==========================================
// Heading: Loop Programs (Fibonacci, Sum of Even Numbers, break/continue/goto)
// ==========================================

/*
 * Question: Write programs for: 
 * (a) printing first 10 Fibonacci numbers, 
 * (b) sum of even numbers till N, 
 * (c) use break/continue/goto in a loop.
 */

#include <stdio.h>

int main() {
    // (a) Printing first 10 Fibonacci numbers
    printf("--- (a) First 10 Fibonacci Numbers ---\n");
    int t1 = 0, t2 = 1, nextTerm;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    printf("--- (b) Sum of Even Numbers till N ---\n");
    int N, evenSum = 0;
    printf("Enter value of N: ");
    scanf("%d", &N);

    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", N, evenSum);

    // (c) Use of break, continue, and goto in a loop
    printf("--- (c) Demonstration of break, continue, and goto ---\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Skipping 3 using continue...\n");
            continue; // Skips current iteration
        }
        if (i == 6) {
            printf("Stopping loop at 6 using break...\n");
            break; // Exits loop immediately
        }
        printf("Value: %d\n", i);
    }

    int count = 1;
start_loop: // Label for goto
    if (count <= 3) {
        printf("goto iteration: %d\n", count);
        count++;
        goto start_loop; // Jumps back to label
    }

    return 0;
}
