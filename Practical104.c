//Fibonacci sequence using recursion

/*
The Fibonacci numbers are a sequence of numbers where each number after the first two is a sum of the prior two. As an illustration, here is a short sequence given starting values of (0, 1) is (0, 1, 1, 2, 3, 5, 8, 13).

Write a program to generate and print the first n terms of the Fibonacci sequence using recursion in reverse order.

Input

Each test case will contains a single integer n where n >=1.
Output

For each input case, generate and print the first n terms of the Fibonacci sequence in reverse order.
Sample Input

4
Sample Output

2
1
1
0
Constraints :

 Do not declare any global v
*/

/* 
          // using simple loop - isse no. sidha print honge but output mein reverse no. hai (but you have to made the proper logic according to question , so mujhe ye samajh aya to likh diya ye method)
#include <stdio.h> 
int main()
{
    int n;
    scanf("%d", &n);
    int a=0, b=1, c;
    for(int i=1;i<=n;i++){
        printf("%d\n", a);
        c = a + b;
        a = b;
        b = c;
    }
  return 0;
}
*/
#include <stdio.h>
int fib(int n)
{
    if(n == 0)
    return 0;
    if(n == 1)
    return 1;
    return fib(n - 1) + fib(n - 2);
}
void printReverse(int n)
{
    if(n == 0)
    return;
    printf("%d\n", fib(n - 1));
    printReverse(n - 1);
}
int main()
{
    int n;
    scanf("%d", &n);
    printReverse(n);
    return 0;
}
