// ==========================================
// Heading: Storage Classes in C (auto, static, register, extern)
// ==========================================

/*
 * Question: Experiment with auto, static, register, and extern variables.
 */

#include <stdio.h>

// Global variable (accessible via extern)
int globalCount = 10;

// Function demonstrating static storage class
void staticDemo() {
    // Retains its value across multiple function calls
    static int sVar = 0;
    sVar++;
    printf("static variable value : %d\n", sVar);
}

// Function demonstrating auto storage class
void autoDemo() {
    // Re-initialized every time the function is called (default for local variables)
    auto int aVar = 0;
    aVar++;
    printf("auto variable value   : %d\n", aVar);
}

int main() {
    printf("--- 1. auto Storage Class ---\n");
    autoDemo();
    autoDemo();

    printf("\n--- 2. static Storage Class ---\n");
    staticDemo();
    staticDemo();

    printf("\n--- 3. register Storage Class ---\n");
    // Suggests compiler to store variable in CPU register for faster access
    register int regCounter;
    for (regCounter = 1; regCounter <= 3; regCounter++) {
        printf("register loop counter : %d\n", regCounter);
    }

    printf("\n--- 4. extern Storage Class ---\n");
    // Declares that globalCount is defined outside this block/file
    extern int globalCount;
    printf("extern globalCount (initial)  : %d\n", globalCount);
    globalCount += 5;
    printf("extern globalCount (modified) : %d\n", globalCount);

    return 0;
}
