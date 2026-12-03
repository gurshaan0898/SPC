/*
If the cost price and selling price of an item are entered, find the profit or loss.

Input: Two values, with the cost price first and the selling price second.
Output:
Print "Profit" and the profit amount on separate lines if there is a profit.
Print "Loss" and the loss amount on separate lines if there is a loss.
Print "No Profit No Loss" if they are equal.

Sample Input 1:
500
550
Sample Output 1:
Profit
50

Sample Input 2:
500
500
Sample Output 2:
No Profit No Loss
*/

#include <stdio.h>

int main()
{
    float costPrice, sellingPrice;
    scanf("%f %f", &costPrice, &sellingPrice);

    if (sellingPrice > costPrice)
    {
        printf("Profit\n%.2f", sellingPrice - costPrice);
    }
    else if (sellingPrice < costPrice)
    {
        printf("Loss\n%.2f", costPrice - sellingPrice);
    }
    else
    {
        printf("No Profit No Loss");
    }

    return 0;
}
