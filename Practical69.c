// ==========================================
// Heading: Macros and Preprocessor Directives
// ==========================================

/*
 * Question: Write a program using macros and preprocessor directives. 
 * Use #define to create constants and include stdio.h. 
 * Demonstrate the effect of comments in your code.
 */

#include <stdio.h>

// Defining symbolic constants (macros) using #define
#define PI 3.14159
#define COURSE_CODE "26CSE0105"

// Defining a function-like macro
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    float area;

    // Using the macro to calculate area
    area = AREA_OF_CIRCLE(radius);

    printf("Course Code: %s\n", COURSE_CODE);
    printf("Radius of Circle: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", area);

    /* 
     * Multi-line comment demonstration:
     * The line below is commented out, so the compiler will completely ignore it.
     * printf("This line will not execute!\n"); 
     */

    return 0;
}
