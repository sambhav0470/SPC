a.
#include <stdio.h>

int main(void)
{
    int first = 0, second = 1, next;

    // Print the first 10 Fibonacci numbers
    for (int i = 1; i <= 10; i++)
    {
        printf("%d ", first);

        // Calculate the next number by adding the previous two
        next = first + second;

        // Update the numbers for the next iteration
        first = second;
        second = next;
    }

    printf("\n");
}





b.
#include <stdio.h>
int main(void){
    int n, sum = 0;
    // Ask the user for the limit
    printf("Enter N: ");
    scanf("%d", &n);
    // Add all even numbers from 1 through N
    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum += i;
        }
    }
    // Display the sum
    printf("Sum of even numbers up to %d = %d\n", n, sum);
}

c.
#include <stdio.h>
int main(void)
{
    // break: exit the loop when i reaches 5
    printf("break example: ");
    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }
    // continue: skip printing 5
    printf("\ncontinue example: ");
    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;

        printf("%d ", i);
    }
    // goto: jump to the label when i reaches 5
    printf("\ngoto example: ");
    int i = 1;
loop:
    if (i > 10)
        goto end;

    if (i == 5)
    {
        i++;
        goto loop;  // Skip 5 and return to the loop label
    }
    printf("%d ", i);
    i++;
    goto loop;
end:
    printf("\n");
}
