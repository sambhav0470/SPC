#include <stdio.h>

int main(void)
{
    int n, first = 0, second = 1;

    // Ask the user how many terms to generate
    printf("\nEnter the number of terms: ");
    scanf("%d", &n);

    // Generate and print the Fibonacci series
    for (int i = 1; i <= n; i++)
    {
        printf("%d ", first);  // Print the current term

        // Calculate the next term as the sum of the previous two
        int next = first + second;

        // Move the values forward for the next iteration
        first = second;
        second = next;
    }

    printf("\n");  // Move to a new line after printing the series
}
