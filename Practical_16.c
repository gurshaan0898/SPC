/*
Calculate a student's grade based on total marks.

Grade A: marks >= 75
Grade B: 60 <= marks < 75
Grade C: 55 <= marks < 60
Grade D: 50 <= marks < 55
Grade E: marks < 50

Input: Total marks m, where 0 <= m <= 100.
Output: The student's grade.

Sample Input 1:
78
Sample Output 1:
A

Sample Input 2:
47
Sample Output 2:
E
*/

#include <stdio.h>

int main()
{
    int marks;
    scanf("%d", &marks);

    if (marks >= 75)
        printf("A");
    else if (marks >= 60)
        printf("B");
    else if (marks >= 55)
        printf("C");
    else if (marks >= 50)
        printf("D");
    else
        printf("E");

    return 0;
}
