/*
Smallest of 3 numbers
Write a program to find the smallest of three numbers.

Input: Three distinct numbers a, b, and c, each greater than or equal to 0.
Output: Print the smallest number.

Sample Input 1:
10 20 30
Sample Output 1:
10

Sample Input 2:
8 10 7
Sample Output 2:
7
*/

#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a < b && a < c)
        printf("%d", a);
    else if (b < c)
        printf("%d", b);
    else
        printf("%d", c);

    return 0;
}
