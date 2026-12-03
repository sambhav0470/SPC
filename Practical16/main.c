a.
#include <stdio.h>
int main(void)
{
    int row;
 
   // Ask the user how many rows to print
  
  printf("\nEnter the now of rows :");
    scanf("%d", &row);
   
 // Loop through each row
   
 for (int i = 1; i <= row; i++)
    {
      
  // Print one star for each position in the current row
        
for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
       
 // Move to the next line after printing a row
        
    printf("\n");
    }
}



b.

#include <stdio.h>

int main(void)
{
    int row;

    // Ask the user how many rows to print
    printf("\nEnter the now of rows :");
    scanf("%d", &row);

    // Loop through each row
    for (int i = 1; i <= row; i++)
    {
        // Print leading spaces to align the stars
        for (int j = 1; j <= row - i; j++)
        {
            printf(" ");
        }

        // Print the stars for the current row
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        // Move to the next line
        printf("\n");
    }
}
