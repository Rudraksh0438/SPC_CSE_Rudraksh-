//Goldbach Pairs 

/*
Problem Statement

Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.

Input Format: A single integer n.

Output Format: One line per pair in the form n = p + q, then Total pairs: <count>.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input

10
Sample Output

10 = 3 + 7
10 = 5 + 5
Total pairs: 2

*/


#include <stdio.h>
int isPrime(int n)
{
   for(int i=2;i<=n-1;i++)
   {
       if(n%i==0)
       return 0;
   }
    return 1;
}
int main()
{
    int n;
    scanf("%d", &n);
    int count=0;
    if(n<=2 || n%2!=0)
    {
        printf("Invalid Input");
        return 0;        // when i want to terminate my program at certain point
    }
    for(int p=2;p<=n/2;p++)
    {
       if(isPrime(p) && isPrime(n-p))
       {    
        printf("%d = %d + %d\n", n, p, n-p);
        count++;
       }   
    }
    printf("Total pairs: %d", count);
    return 0;     //confirmation that our program succesfully run
}
/*
int main()
{
    int n;
    scanf("%d", &n);
    int count = 0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
        }
    count ++;
    printf("10 = %d + %d\n", , );
    }
    printf("Total pairs: %d",count);
    return 0;
}
*/
