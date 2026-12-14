#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    int n;
    scanf("%d", &n);

    struct Student students[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d %49s %f",
              &students[i].roll,
              students[i].name,
              &students[i].marks);
    }

    for (int i = 0; i < n; i++)
    {
        printf("Roll: %d, Name: %s, Marks: %.2f\n",
               students[i].roll,
               students[i].name,
               students[i].marks);
    }

    return 0;
}
