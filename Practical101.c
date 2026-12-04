//Form a new number b

/*
Write a recursive function evenDigits that accepts an integer parameter n and returns a new integer containing only the even digits from n, in the same order. If n does not contain any even digits, return 0.

For example, the call of evenDigits(8342116) should return 8426 and the call of evenDigits(35179) should return 0.




*/

#include <stdio.h>
int evenDigits(int n)
{
    if (n == 0)
        return 0;
    int digit = n % 10;
    int rest = evenDigits(n / 10);
    if (digit % 2 == 0)
    {
        int temp = rest;
        int place = 1;
        while (temp > 0)
        {
            place *= 10;
            temp /= 10;
        }
        return rest * 10 + digit;
    }
    return rest;
}
int main()
{
   int T, no;
   scanf("%d",&T);
   while(T--)
   {
     scanf("%d",&no);
     printf("%d\n",evenDigits(no));
   }
 return 0;
}
