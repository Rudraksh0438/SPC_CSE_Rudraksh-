//Factorial using recursion book

/*Write a recursive function factorial that accepts an integer n as a parameter and returns the factorial of n, or n!.

A factorial of an integer is defined as the product of all integers from 1 through that integer inclusive. For example, the call of factorial(4) should return 1 * 2 * 3 * 4, or 24. The factorial of 0 and 1 are defined to be 1.

You may assume that the value passed is non-negative and that its factorial can fit in the range of type int.

Input Format:

The first line of input contains number of testcases , T.
Then T lines follow, which contains an integer,n.
Output Format:

For each testcase print the factorial in new line
Sample Input

2
4
3
Sample Output

24
6

*/

/*
 * Complete the function 'factorial' given below
 * @params
 *  n -> an integer whose factorial is to be calculated
 * @return
 *  The factorial of integer n
 */
int factorial(int n) {
  // Write your code here
    int fact = 1;
    int i;
    for(i=1;i<=n;i++)
    {
        fact = fact * i;
    }
    return fact;
}
