/*
Valid Triangle
Given 3 integers, check whether a triangle can be formed.
A triangle is valid if the sum of any two sides is greater than the third.

Input: Three side lengths a, b, and c.
Output: Print "Valid" or "Not Valid".

Sample Input:
10 20 30
Sample Output:
Not Valid
*/

#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a)
        printf("Valid");
    else
        printf("Not Valid");

    return 0;
}
