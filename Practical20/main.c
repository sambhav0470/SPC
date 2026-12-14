(a.)
#include <stdio.h>

int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n;
    scanf("%d", &n);

    printf("%d", factorial(n));
    return 0;
}




(b.)

#include <stdio.h>

int prime(int n)
{
    if (n < 2)
    {
        return 0;
    }

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n;
    scanf("%d", &n);

    if (prime(n) == 1)
    {
        printf("Prime");
    }
    else
    {
        printf("Not prime");
    }

    return 0;
}






(c.)

#include <stdio.h>

int swap(int *a, int *b)
{
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;

    return 0;
}

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("%d %d", a, b);
    return 0;
}

