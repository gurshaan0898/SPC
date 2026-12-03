/* Given character is vowel, consonants
Write a program to check whether a character is a vowel or consonant.

Input Format
Each test case contains 1 character.

Output Format
Print vowel or consonant as per input.

Sample Input
a

Sample Output
vowel
*/

#include <stdio.h>

int main()
{
    char c;
    scanf("%c", &c);

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        printf("vowel");
    else
        printf("consonant");

    return 0;
}
