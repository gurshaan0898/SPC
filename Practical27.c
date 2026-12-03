/* Largest of 3 numbers
Write a program to find the largest of three distinct numbers.

Input
Each test case contains 3 numbers a, b, and c, separated by spaces.
The numbers are distinct and greater than or equal to 0.

Output
Print the largest number.

Sample Input 1
10 20 30

Sample Output 1
30

Sample Input 2
80 10 70

Sample Output 2
80
*/

#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a > b && a > c)
        printf("%d", a);
    else if (b > c)
        printf("%d", b);
    else
        printf("%d", c);

    return 0;
}
