#include <stdio.h>  // Provides printf() and scanf()
int main(void)
{
    char name[50];  // Stores the student's name
    int age;        // Stores the student's age
    float marks1, marks2, marks3;  // Stores marks in three subjects
    printf("Enter your name: ");
    scanf(" %49[^\n]", name);  // Reads a name, including spaces
    printf("Enter your age:\n");
    scanf("%d", &age);  // Reads the student's age
    printf("Enter marks in three subjects:\n");
    scanf("%f %f %f", &marks1, &marks2, &marks3);  // Reads three marks
    // Prints the student's details in a formatted layout
    printf("\n--- Student Details ---\n");
    printf("Name:      %s\n", name);
    printf("Age:       %d\n", age);
    printf("Subject 1: %.2f\n", marks1);
    printf("Subject 2: %.2f\n", marks2);
    printf("Subject 3: %.2f\n", marks3);
}
