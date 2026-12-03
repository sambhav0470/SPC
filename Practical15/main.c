#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int choice;  // Stores the menu choice
    char v;      // Stores the alphabet entered by the user
    long int n;  // Stores the number entered by the user

    // Display the menu options
    printf("\n1. Check Vowel or Consonent.");
    printf("\n2. Check positive , negetive or zero.");
    printf("\n");

    // Read the user's choice
    printf("Enter your choice :");
    scanf("%d", &choice);

    // Perform the operation selected by the user
    switch (choice)
    {
        case 1:

            // Read an alphabet and convert it to lowercase
            printf("\nEnter the alphabet :");
            scanf(" %c", &v);
            int x = tolower(v);

            // Check whether the alphabet is a vowel or consonant
            if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u')
                printf("\n%c is a Vowel", v);
            else
                printf("\n%c is a consonent", v);
            break;

        case 2:

            // Read a number and check whether it is positive, negative, or zero
            printf("\nEnter the number :");
            scanf("%ld", &n);

            if (n > 0)
                printf("\n%ld is positive ", n);
            else if (n == 0)
                printf("\n%ld is zero", n);
            else
                printf("\n%ld is negetive", n);
            break;

        default:
            // Handle a choice that is not listed in the menu
            printf("Invalid Choice");
    }
}

