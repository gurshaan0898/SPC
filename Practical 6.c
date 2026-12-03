
// Write a program to reverse a 4 digit number.
// Input :Each test case will contain a number n where 1000<=n<=9999.
// Output :For each input case, calculate and print the reverse of the number.
// Sample Input : 1234
// Sample Output :4321

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int first = n/1000;
    int second = (n/100)%10;
    int third = (n/10)%10;
    int fourth = n%10; 
    int reverse = fourth*1000 + third*100 + second*10 + first ;
   printf("%d",reverse);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
