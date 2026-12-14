#include <stdio.h>

int main()
{
    int n, hasDuplicate = 0;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int seen = 0;
        int duplicate = 0;

        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                seen = 1;
                break;
            }
        }

        if (seen == 0)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (arr[i] == arr[j])
                {
                    duplicate = 1;
                    break;
                }
            }

            if (duplicate == 1)
            {
                printf("%d ", arr[i]);
                hasDuplicate = 1;
            }
        }
    }

    if (hasDuplicate == 0)
    {
        printf("No duplicates");
    }

    return 0;
}

