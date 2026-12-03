/* Create Simple calculator of four operations using switch case
Write a program to perform addition, subtraction, multiplication, and division.

Input Format
<number 1> <operator> <number 2>

Output Format
Print the result of the expression to 2 decimal places.

Sample Input
10 + 20

Sample Output
30.00
*/

#include <stdio.h>

int main()
{
    double number1, number2;
    char operator;

    scanf("%lf %c %lf", &number1, &operator, &number2);

    switch (operator)
    {
        case '+':
            printf("%.2f", number1 + number2);
            break;
        case '-':
            printf("%.2f", number1 - number2);
            break;
        case '*':
            printf("%.2f", number1 * number2);
            break;
        case '/':
            printf("%.2f", number1 / number2);
            break;
    }

    return 0;
}
