/* Character is alphabet or not
Write a program to input a character and check whether it is an alphabet.

Input Format
Each test case contains 1 character.

Output Format
Print yes or no as per input.

Sample Input
a

Sample Output
yes
*/

#include <stdio.h>

int main()
{
    char c;
    scanf("%c", &c);

    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
        printf("yes");
    else
        printf("no");

    return 0;
}
