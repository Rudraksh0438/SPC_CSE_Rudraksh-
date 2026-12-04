//Remove Duplicates from a Sorted Array

/*
You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

First line: an integer N.
Second line: N space-separated integers in non-decreasing order.
Output Format

First line: the number of unique elements K.
Second line: the K unique elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
1 1 2 2 2 3 4
Sample Output

4
1 2 3 4
*/


/*
#include <stdio.h>
// Include other headers as needed 
int main()
{
    int n;
    scanf("%d", &n);
    int a[100],b[100];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    int k=0;
    for(int i=0;i<n;i++)
    {
        int found = 0;
        for(int j=0;j<k;j++)
        {
            if(a[i]==b[j])
            {
                found == 1;
                break;
            }
        }
        if(found==0)
        {
            b[k]=a[i];
            k++;
        }
    }
    printf("%d\n",k);
    for(int i=0;i<k;i++)
    {
        printf("%d ",b[i]);
    }
    //Enter your code here. Read input from STDIN. Print output to STDOUT     return 0;
}
*/
/*
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[100], uniq[100];
    int i, j, k = 0;
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++) {
        int found = 0;
        for(j = 0; j < k; j++) {
            if(arr[i] == uniq[j])
            {
             found = 1;
             break;
            }
        }
        if(found == 0) {
            uniq[k] = arr[i];
            k++;
        }
    }
    printf("%d\n", k);
    for(i = 0; i < k; i++) {
        printf("%d", uniq[i]);
        if(i < k - 1)
            printf(" ");
    }
    return 0;
}
*/
// using 2 pointers question 
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int arr[100];
    for(int i = 0; i < n; i++)
    {
      scanf("%d", &arr[i]);
    }
    if(n == 0) 
    {
      printf("0");
      return 0;
    }
    int i = 0;  
    for(int j = 1; j < n; j++)
    { 
        if(arr[j] != arr[i]) 
        {
           i++;
           arr[i] = arr[j];
        }
    }
    int uniqueCount = i + 1;
    printf("%d\n", uniqueCount);
    for(int k = 0; k < uniqueCount; k++)
    {
        printf("%d", arr[k]);
        if(k < uniqueCount - 1)
        printf(" ");
    }
    return 0;
}
