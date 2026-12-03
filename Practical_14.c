/*
Write a program to reverse a 4-digit number and compare it to the original.

Input: A number n where 1000 <= n <= 9999.
Output: Print "Equal" if the reversed number matches the original;
        otherwise, print "Not Equal".

Sample Input:
1234
Sample Output:
Not Equal
*/

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int reversed = (n % 10) * 1000
                 + (n / 10 % 10) * 100
                 + (n / 100 % 10) * 10
                 + (n / 1000);

    if (n == reversed)
        printf("Equal");
    else
        printf("Not Equal");

    return 0;
}
