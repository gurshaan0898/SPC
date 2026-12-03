/*
Determine whether a character is an uppercase letter, lowercase letter,
digit, or special character.

Input: A character c.
Output:
Print "UPPER CASE" for uppercase letters.
Print "lower case" for lowercase letters.
Print "Digit" for digits.
Print "Special character" for special characters.

Sample Input 1:
A
Sample Output 1:
UPPER CASE

Sample Input 2:
!
Sample Output 2:
Special character
*/

#include <stdio.h>

int main()
{
    char c;
    scanf("%c", &c);

    if (c >= 'A' && c <= 'Z')
        printf("UPPER CASE");
    else if (c >= 'a' && c <= 'z')
        printf("lower case");
    else if (c >= '0' && c <= '9')
        printf("Digit");
    else
        printf("Special character");

    return 0;
}
