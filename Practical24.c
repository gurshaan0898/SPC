/* Character is Upper case or Lower case
Write a program to check whether a character is lowercase or uppercase.

Input Format
Each test case contains 1 character.

Output Format
Print lower or UPPER as per input.

Sample Input
a

Sample Output
lower
*/

#include <stdio.h>

int main()
{
    char c;
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z')
        printf("lower");
    else if (c >= 'A' && c <= 'Z')
        printf("UPPER");

    return 0;
}
