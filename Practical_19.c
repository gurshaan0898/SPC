/*
Input a number and check whether it is positive, negative, or zero.

Input: A number.
Output: Print "positive", "negative", or "zero".

Sample Input:
10
Sample Output:
positive
*/

#include <stdio.h>

int main()
{
    double number;
    scanf("%lf", &number);

    if (number > 0)
        printf("positive");
    else if (number < 0)
        printf("negative");
    else
        printf("zero");

    return 0;
}
