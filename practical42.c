//Frequency of Each Element

/*
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

One line per distinct element: the element and its frequency, separated by a space.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
4 2 4 5 2 4 9
Sample Output

4 3
2 2
5 1
9 1
*/





1
#include <stdio.h>
2
/* Include other headers as needed */
3
int main()
4
{
5
    int n;
6
    scanf("%d", &n);
7
    int a[n],visited[n];
8
    for(int i=0;i<n;i++)
9
    {
10
        scanf("%d", &a[i]);
11
    }
12
    for(int i=0;i<n;i++)
13
    {
14
        if(visited[i]==1)
15
        {
16
            continue;
17
        }
18
        int count = 1;
19
        visited[i] = count;
20
        for(int j=i+1;j<n;j++)
21
        {
22
            if(a[i]==a[j])
23
            {
24
                count++;
25
                visited[j]=1;
26
            }  
27
        }
28
         visited[i] = count;
29
        printf("%d %d\n", a[i], visited[i]);
30
    }
31
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
32
    return 0;
33
}
