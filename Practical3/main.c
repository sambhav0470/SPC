#include <stdio.h>  // Provides printf() and scanf()

int main()
#define pi 3.14159   // Defines the value of pi
{
    float ans, radius;  // Stores the circle's area and radius

    printf("Enter the radius:\n");
    scanf("%f", &radius);  // Reads the radius from the user

    ans = pi * radius * radius;  // Calculates the area of the circle
    printf("The answer is: %f", ans);  // Displays the area

    return 0;  // Indicates that the program ended successfully
}
