#include <stdio.h>
#include <string.h>

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. Reverse\n6. Exit\n");
        scanf("%d", &choice);

        if (choice == 6)
        {
            break;
        }

        if (choice == 1)
        {
            char str[100];
            scanf("%99s", str);
            printf("Length = %d\n", (int)strlen(str));
        }
        else if (choice == 2)
        {
            char str1[200], str2[100];
            scanf("%199s %99s", str1, str2);
            strcat(str1, str2);
            printf("Joined string = %s\n", str1);
        }
        else if (choice == 3)
        {
            char source[100], destination[100];
            scanf("%99s", source);
            strcpy(destination, source);
            printf("Copied string = %s\n", destination);
        }
        else if (choice == 4)
        {
            char str1[100], str2[100];
            scanf("%99s %99s", str1, str2);

            if (strcmp(str1, str2) == 0)
                printf("Strings are equal\n");
            else
                printf("Strings are not equal\n");
        }
        else if (choice == 5)
        {
            char str[100], temp;
            scanf("%99s", str);

            int length = strlen(str);

            for (int i = 0; i < length / 2; i++)
            {
                temp = str[i];
                str[i] = str[length - 1 - i];
                str[length - 1 - i] = temp;
            }

            printf("Reversed string = %s\n", str);
        }
        else
        {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
