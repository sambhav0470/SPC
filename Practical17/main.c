#include <stdio.h>

int main(void)
{
    int row, col;

    // Ask the user to enter the number of rows and columns
    printf("\nEnter the rows and columns :");
    scanf("%d %d", &row, &col);

    // Loop through each row
    for (int i = 1; i <= row; i++)
    {
        // Loop through each column and print the product
        for (int j = 1; j <= col; j++)
        {
            printf("%4d", i * j);
        }

        // Move to the next line after each row
        printf("\n");
    }
}
