// ==========================================
// Heading: Evaluation of Mathematical Equations in C
// ==========================================

/*
 * Question: Write a program to evaluate each of the following equations:
 * (i) V = u + at
 * (ii) S = ut + 1/2at^2
 * (iii) T = 2*a + sqrt(b) + 9c
 * (iv) H = sqrt(b^2 + p^2)
 */

#include <stdio.h>
#include <math.h> // Required for sqrt() function

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Input for equations (i) and (ii)
    printf("--- Equations (i) V = u + at  &  (ii) S = ut + 1/2at^2 ---\n");
    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + (a * t);
    S = (u * t) + (0.5 * a * t * t);

    printf("Final Velocity (V) = %.2f\n", V);
    printf("Displacement (S)   = %.2f\n\n", S);

    // Input for equations (iii) and (iv)
    printf("--- Equations (iii) T = 2*a + sqrt(b) + 9c  &  (iv) H = sqrt(b^2 + p^2) ---\n");
    printf("Enter values for a, b (non-negative), c, and p: ");
    scanf("%f %f %f %f", &a, &b, &c, &p);

    T = (2 * a) + sqrt(b) + (9 * c);
    H = sqrt((b * b) + (p * p));

    printf("Value of T = %.2f\n", T);
    printf("Value of H = %.2f\n", H);

    return 0;
}
