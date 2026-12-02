#include <stdio.h>  // Provides printf() and scanf()
#include <math.h>   // Provides sqrt() and pow()
int main(void)
{
    float u, a, t, b, c, p;  // Variables for the input values
    float V, S, T, H;        // Variables for the equation results

    printf("Enter u, a, t, b, c and p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);  // Read the values

    V = u + a * t;  // Calculate V = u + at
    S = u * t + (1.0 / 2.0) * a * pow(t, 2);  // Calculate S = ut + 1/2 at²
    T = 2 * a + sqrt(b) + 9 * c;  // Calculate T = 2a + √b + 9c
    H = sqrt(pow(b, 2) + pow(p, 2));  // Calculate H = √(b² + p²)

    // Display each result to two decimal places
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
}
