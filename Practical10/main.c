#include <stdio.h>  // Provides printf() and scanf()
int main(void)
{
    int marks;   // Stores the student's marks
    char grade;  // Stores the grade assigned to the marks
    
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);  // Reads marks from the user

    // Assign a grade using an if-else-if ladder
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    // Display a remark using a switch-case statement
    switch (grade)
    {
        case 'A':
            printf("Grade: A - Excellent\n");
            break;  // Exits the switch
        case 'B':
            printf("Grade: B - Very good\n");
            break;
        case 'C':
            printf("Grade: C - Good\n");
            break;
        case 'D':
            printf("Grade: D - Pass\n");
            break;
        default:
            printf("Grade: F - Needs improvement\n");
    }
}
