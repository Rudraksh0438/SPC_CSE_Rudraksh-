//Sum of Digits and Digital Root

/*
Problem Statement

Write two recursive functions. long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

Input Format: A single non-negative integer n.

Output Format: Two integers separated by a space: the sum of digits and the digital root.

Constraints: 0 ≤ n ≤ 10¹⁸

Sample Input

9875
Sample Output

29 2
Explanation: 9+8+7+5 = 29, then 2+9 = 11, then 1+1 = 2.
*/


#include <stdio.h>
long long sumofDigits(long long n)
{
    if(n==0)
        return 0;
    return n%10 + sumofDigits(n/10);
}
long long digitalroot(long long n)
{
    if(n<10)
        return n;
    return digitalroot(sumofDigits(n));
}
int main()
{
    long long n;
    scanf("%lld", &n);
    int res = sumofDigits(n);
    int res2 = digitalroot(n);
    printf("%d %d", res, res2);
    return 0;
}
/* 
   // program to find the sum of digits and isme digital root ka code add nahi hai , but hm kar sakte hai
#include <stdio.h>
int main()
{
 int n;
 scanf("%d", &n);
 int sum = 0;
 while (n>0)
 {
     int digit = n % 10;
     sum = sum + digit;
     n = n / 10;
 }
 printf("%d", sum);
    return 0;
}
*/
