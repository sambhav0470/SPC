#include <stdio.h>
int main(void)
{
    int number, original, digit, sum = 0;
    printf("Enter a three-digit number: ");
    scanf("%d", &number);
    original = number;
    // Extract each digit and add its cube
    for (int temp = number; temp > 0; temp /= 10)
    {
        digit = temp % 10;
        sum += digit * digit * digit;
    }
    // Compare the sum of the cubes with the original number
    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);
}
