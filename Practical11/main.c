#include <stdio.h>  // Provides printf() and scanf()
int main(void)

{
    int n, i = 1, sum = 0;  // n is the limit, i is the counter, sum stores the total

    printf("Enter a positive integer: ");
    scanf("%d", &n);  // Read the limit from the user

    // Add each natural number from 1 through n
    while (i <= n)
    {
        sum += i;  // Add the current number to the total
        i++;       // Move to the next number
    }

    // Display the calculated sum
    printf("Sum of the first %d natural numbers = %d\n", n, sum);

}
