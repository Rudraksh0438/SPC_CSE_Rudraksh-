//Strong Number Check

/*
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:



145
Sample Output:



Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.
*/


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,rem,fact;
    int sum=0;
    scanf("%d", &n);
    int num=n;
    while(n>0)
    {
        fact=1;
        rem = n % 10;
        for(int i=1;i<=rem;i++)
        {
          fact=fact*i;
        }
        sum = sum + fact;
        n = n / 10;
    }
    if(num==sum)
        printf("Strong");
    else
        printf("Not Strong");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
