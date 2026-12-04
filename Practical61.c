//Factorial of Number using Recursion

/*
Problem Statement

Write a recursive function long long factorial(int n) that returns the factorial of n, where n! = n × (n−1) × (n−2) × … × 1 and 0! = 1. You may not use loops in the function.

Input Format: A single non-negative integer n.

Output Format: A single integer, the factorial of n.

Constraints: 0 ≤ n ≤ 20

Sample Input



5


Sample Output



120


Explanation: 5! = 5 × 4 × 3 × 2 × 1 = 120. The function calls itself as factorial(5) → 5 × factorial(4) → … → factorial(0), which returns 1.
*/


/*
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long fact = 1;
    for(int i=1;i<=n;i++)
    {
        fact = fact * i;
    }
    printf("%lld", fact);
    return 0;
}
*/
long long factorial(int n)
{   
    if(n==0 || n==1)
        return 1;
    /*  //proper method or logic as in above
    long long fact = 1;
    for(int i=1;i<=n;i++)
    {
        fact = fact * i;
    }
    */
    // using recursion function - better because sara kaam ek hi line mein ho gya , 
     //but bade data ke time ye hmare code ko slow down kar deta hai and usse time bhi jyada lgega kyunki vo apne aap ko baar baar call kar raha hai 
    return n * factorial(n-1);
}
int main()
{
    int n;
    scanf("%d", &n);
   //calling function - factorial(n);
    long long res = factorial(n);
    printf("%lld", res);
    return 0;
}
