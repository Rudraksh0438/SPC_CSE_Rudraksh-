Program 1: Print "Hello, World!"

#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}

Output:
Hello, World!

--------------------------------------------------

Program 2: Print "Hello, C!" using Comments

/* Program to print Hello C */
#include <stdio.h>

int main() {
    // Printing output on screen
    printf("Hello, C!\n");
    return 0;
}

Output:
Hello, C!

--------------------------------------------------

Program 3: Macros and Preprocessor Directives (#define)

#include <stdio.h>
#define PI 3.14

int main() {
    float r, area;
    printf("Enter radius: ");
    scanf("%f", &r);
    area = PI * r * r;
    printf("Area of circle = %.2f\n", area);
    return 0;
}

Output:
Enter radius: 5
Area of circle = 78.50

--------------------------------------------------

Program 4: Input Name, Age and Marks of 3 Subjects

#include <stdio.h>

int main() {
    char name[30];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks: %.2f, %.2f, %.2f\n", m1, m2, m3);
    return 0;
}

Output:
Enter name: Rudraksh
Enter age: 18
Enter marks in 3 subjects: 85 90 88

Name: Rudraksh
Age: 18
Marks: 85.00, 90.00, 88.00

--------------------------------------------------

Program 5: Variables, Constants and Scope

#include <stdio.h>

int g = 50; // global variable

int main() {
    const int MAX = 100;
    int a = 10;
    float b = 5.5;
    char c = 'A';

    printf("Global: %d\n", g);
    printf("Constant: %d\n", MAX);
    printf("int: %d, float: %.1f, char: %c\n", a, b, c);
    return 0;
}

Output:
Global: 50
Constant: 100
int: 10, float: 5.5, char: A

--------------------------------------------------

Program 6: Data Types, Type Modifiers and sizeof()

#include <stdio.h>

int main() {
    short int a = 5;
    long int b = 10000;
    unsigned int c = 20;
    float d = 4.5;
    double e = 12.34;
    char f = 'X';

    printf("Size of short int: %zu bytes\n", sizeof(a));
    printf("Size of long int: %zu bytes\n", sizeof(b));
    printf("Size of unsigned int: %zu bytes\n", sizeof(c));
    printf("Size of float: %zu bytes\n", sizeof(d));
    printf("Size of double: %zu bytes\n", sizeof(e));
    printf("Size of char: %zu byte\n", sizeof(f));
    printf("Sum (a + c) = %d\n", a + c);
    return 0;
}

Output:
Size of short int: 2 bytes
Size of long int: 8 bytes
Size of unsigned int: 4 bytes
Size of float: 4 bytes
Size of double: 8 bytes
Size of char: 1 byte
Sum (a + c) = 25

--------------------------------------------------

Program 7: Arithmetic, Relational, Logical, Assignment, Increment/Decrement and Bitwise Operators

#include <stdio.h>

int main() {
    int a = 10, b = 4;

    printf("Addition: %d\n", a + b);
    printf("Relational (a > b): %d\n", a > b);
    printf("Logical (a > 5 && b < 5): %d\n", (a > 5 && b < 5));
    
    a += 2;
    printf("After a += 2: %d\n", a);
    printf("Increment (++b): %d\n", ++b);
    printf("Bitwise AND (10 & 4): %d\n", 10 & 4);
    printf("Bitwise OR (10 | 4): %d\n", 10 | 4);
    return 0;
}

Output:
Addition: 14
Relational (a > b): 1
Logical (a > 5 && b < 5): 1
After a += 2: 12
Increment (++b): 5
Bitwise AND (10 & 4): 0
Bitwise OR (10 | 4): 14

--------------------------------------------------

Program 8: Maximum of Three Numbers using Ternary Operator & Type Casting

#include <stdio.h>

int main() {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    int x = 66;
    float y = (float)x / 4;
    char ch = (char)x;
    printf("Float value = %.2f, Char value = %c\n", y, ch);
    return 0;
}

Output:
Enter three numbers: 12 45 23
Maximum = 45
Float value = 16.50, Char value = B

--------------------------------------------------

Program 9: Evaluate Equations

#include <stdio.h>
#include <math.h>

int main() {
    double u = 5, a = 2, t = 4, b = 9, c = 3, p = 12;
    double V, S, T, H;

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("V = %.2lf\n", V);
    printf("S = %.2lf\n", S);
    printf("T = %.2lf\n", T);
    printf("H = %.2lf\n", H);
    return 0;
}

Output:
V = 13.00
S = 36.00
T = 34.00
H = 15.00

--------------------------------------------------

Program 10: Grade Calculation using else-if Ladder and switch-case

#include <stdio.h>

int main() {
    int marks;
    char grade;
    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 50)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Average\n"); break;
        case 'F': printf("Fail\n"); break;
    }
    return 0;
}

Output:
Enter marks: 78
Grade: B
Very Good

--------------------------------------------------

Program 11: Sum of First N Natural Numbers using while Loop

#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("Sum = %d\n", sum);
    return 0;
}

Output:
Enter n: 10
Sum = 55

--------------------------------------------------

Program 12: Check Armstrong Number using for Loop

#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, rem, digits = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (temp = n; temp != 0; temp /= 10) {
        digits++;
    }

    for (temp = n; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += pow(rem, digits);
    }

    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);

    return 0;
}

Output:
Enter a number: 153
153 is an Armstrong number

--------------------------------------------------

Program 13: Count Digits and Reverse a Number

#include <stdio.h>

int main() {
    int n, count = 0, rev = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        count++;
        n /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reversed number = %d\n", rev);
    return 0;
}

Output:
Enter a number: 1234
Number of digits = 4
Reversed number = 4321

--------------------------------------------------

Program 14: Fibonacci Series

#include <stdio.h>

int main() {
    int n, a = 0, b = 1, c;
    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}

Output:
Enter number of terms: 7
0 1 1 2 3 5 8

--------------------------------------------------

Program 15: Switch-Case for Vowel/Consonant and Positive/Negative/Zero

#include <stdio.h>

int main() {
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("Positive\n");
            break;
        case 0:
            switch (num < 0) {
                case 1: printf("Negative\n"); break;
                case 0: printf("Zero\n"); break;
            }
            break;
    }
    return 0;
}

Output:
Enter an alphabet: a
Vowel
Enter a number: -5
Negative

--------------------------------------------------

Program 16: Star Pyramid and Inverted Triangle Patterns

#include <stdio.h>

int main() {
    int n = 5;

    // Pattern (a)
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\n");

    // Pattern (b)
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}

Output:
    * 
   * * 
  * * * 
 * * * * 
* * * * * 

* * * * * 
* * * * 
* * * 
* * 
* 

--------------------------------------------------

Program 17: Number Grid Pattern (1 to 6 Table)

#include <stdio.h>

int main() {
    for (int i = 1; i <= 6; i++) {
        for (int j = 1; j <= 6; j++) {
            printf("%d\t", i * j);
        }
        printf("\n");
    }
    return 0;
}

Output:
1	2	3	4	5	6	
2	4	6	8	10	12	
3	6	9	12	15	18	
4	8	12	16	20	24	
5	10	15	20	25	30	
6	12	18	24	30	36	

--------------------------------------------------

Program 18: First 10 Fibonacci, Sum of Even Numbers till N, and break/continue/goto

#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci
    int a = 0, b = 1, c;
    printf("First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    // (b) Sum of even numbers till N
    int n = 10, sum = 0;
    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("\nSum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue, goto
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) goto stop;
        printf("%d ", i);
    }
stop:
    printf("\nLoop stopped using goto\n");
    return 0;
}

Output:
First 10 Fibonacci: 0 1 1 2 3 5 8 13 21 34 
Sum of even numbers till 10 = 30
1 2 4 5 
Loop stopped using goto

--------------------------------------------------

Program 19: Functions for Factorial, Prime Check and Swapping

#include <stdio.h>

int factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int main() {
    int num = 5, a = 10, b = 20;
    printf("Factorial = %d\n", factorial(num));
    if (isPrime(num))
        printf("%d is Prime\n", num);
    else
        printf("%d is Not Prime\n", num);

    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}

Output:
Factorial = 120
5 is Prime
After swap: a = 20, b = 10

--------------------------------------------------

Program 20: Display Prime Numbers Between Intervals using Function

#include <stdio.h>

int checkPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int low, high;
    printf("Enter two intervals: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers: ");
    for (int i = low; i <= high; i++) {
        if (checkPrime(i))
            printf("%d ", i);
    }
    return 0;
}

Output:
Enter two intervals: 10 25
Prime numbers: 11 13 17 19 23

--------------------------------------------------

Program 21: Storage Classes (auto, static, register, extern)

#include <stdio.h>

int ext = 100;

void test() {
    auto int a = 1;
    static int s = 1;
    printf("auto = %d, static = %d\n", a++, s++);
}

int main() {
    extern int ext;
    register int r = 25;

    printf("extern = %d, register = %d\n", ext, r);
    test();
    test();
    test();
    return 0;
}

Output:
extern = 100, register = 25
auto = 1, static = 1
auto = 1, static = 2
auto = 1, static = 3

--------------------------------------------------

Program 22: 1D Array (Marks Analysis) & 2D Array (Matrix Addition)

#include <stdio.h>

int main() {
    int marks[5] = {80, 90, 70, 85, 75};
    int total = 0, max = marks[0], min = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d, Avg = %.2f, Max = %d, Min = %d\n", total, total / 5.0, max, min);

    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2];

    printf("Matrix Addition:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}

Output:
Total = 400, Avg = 80.00, Max = 90, Min = 70
Matrix Addition:
6 8 
10 12 

--------------------------------------------------

Program 23: Find All Duplicates in an Array

#include <stdio.h>

int main() {
    int arr[] = {1, 3, 5, 3, 7, 1, 9};
    int n = 7;

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    return 0;
}

Output:
Duplicate elements: 1 3

--------------------------------------------------

Program 24: Multiply Two Matrices

#include <stdio.h>

int main() {
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{2, 1}, {1, 2}};
    int mul[2][2] = {0};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                mul[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Product of matrices:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}

Output:
Product of matrices:
4 5 
10 11 

--------------------------------------------------

Program 25: Transpose of a Matrix

#include <stdio.h>

int main() {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int t[3][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            t[j][i] = a[i][j];
        }
    }

    printf("Transpose:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }
    return 0;
}

Output:
Transpose:
1 4 
2 5 
3 6 

--------------------------------------------------

Program 26: Structure for Student Details (Array of Structures)

#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct Student s[2] = {
        {1, "Aman", 85.5},
        {2, "Neha", 91.0}
    };

    for (int i = 0; i < 2; i++) {
        printf("Roll: %d, Name: %s, Marks: %.1f\n", s[i].roll, s[i].name, s[i].marks);
    }
    return 0;
}

Output:
Roll: 1, Name: Aman, Marks: 85.5
Roll: 2, Name: Neha, Marks: 91.0

--------------------------------------------------

Program 27: Add Two Distances in Feet and Inches using Structure

#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {5, 9.0}, d2 = {3, 6.0}, sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12.0) {
        sum.feet += (int)(sum.inch / 12);
        sum.inch = sum.inch - ((int)(sum.inch / 12) * 12);
    }

    printf("Total Distance = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}

Output:
Total Distance = 9 feet 3.0 inches

--------------------------------------------------

Program 28: Add Two Complex Numbers using Structure

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex c1 = {2.5, 3.5}, c2 = {1.5, 2.0}, res;

    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;

    printf("Sum = %.1f + %.1fi\n", res.real, res.imag);
    return 0;
}

Output:
Sum = 4.0 + 5.5i

--------------------------------------------------

Program 29: Store Information of 5 Employees (Array of Structure & Array within Structure)

#include <stdio.h>

struct Employee {
    int id;
    char name[20];
    int salary[3];
};

int main() {
    struct Employee e[5] = {
        {101, "Rohit", {20000, 21000, 22000}},
        {102, "Simran", {25000, 25000, 26000}},
        {103, "Karan", {18000, 19000, 20000}},
        {104, "Pooja", {30000, 31000, 32000}},
        {105, "Ankit", {22000, 23000, 24000}}
    };

    for (int i = 0; i < 5; i++) {
        int total = e[i].salary[0] + e[i].salary[1] + e[i].salary[2];
        printf("ID: %d, Name: %s, Total 3-Month Salary: %d\n", e[i].id, e[i].name, total);
    }
    return 0;
}

Output:
ID: 101, Name: Rohit, Total 3-Month Salary: 63000
ID: 102, Name: Simran, Total 3-Month Salary: 76000
ID: 103, Name: Karan, Total 3-Month Salary: 57000
ID: 104, Name: Pooja, Total 3-Month Salary: 93000
ID: 105, Name: Ankit, Total 3-Month Salary: 69000

--------------------------------------------------

Program 30: Menu-Driven Program for String Functions

#include <stdio.h>
#include <string.h>

int main() {
    int ch;
    char s1[50] = "Hello", s2[50] = "World", s3[50];

    printf("1.strlen  2.strcpy  3.strcat  4.strcmp  5.Reverse\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    switch (ch) {
        case 1:
            printf("Length = %zu\n", strlen(s1));
            break;
        case 2:
            strcpy(s3, s1);
            printf("Copied = %s\n", s3);
            break;
        case 3:
            strcat(s1, s2);
            printf("Concatenated = %s\n", s1);
            break;
        case 4:
            printf("Compare = %d\n", strcmp(s1, s2));
            break;
        case 5: {
            int len = strlen(s1);
            for (int i = 0; i < len / 2; i++) {
                char temp = s1[i];
                s1[i] = s1[len - i - 1];
                s1[len - i - 1] = temp;
            }
            printf("Reversed = %s\n", s1);
            break;
        }
        default:
            printf("Invalid choice\n");
    }
    return 0;
}

Output:
1.strlen  2.strcpy  3.strcat  4.strcmp  5.Reverse
Enter choice: 3
Concatenated = HelloWorld
```[cite: 5, 6, 7, 8, 9]
