#include <stdio.h>

struct Employee
{
    int id;
    char name[30];
    float salary;
    int attendance[5];
};

int main()
{
    struct Employee employees[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%d %29s %f",
              &employees[i].id,
              employees[i].name,
              &employees[i].salary);

        for (int j = 0; j < 5; j++)
        {
            scanf("%d", &employees[i].attendance[j]);
        }
    }

    for (int i = 0; i < 5; i++)
    {
        printf("ID: %d, Name: %s, Salary: %.2f\n",
               employees[i].id,
               employees[i].name,
               employees[i].salary);

        printf("Attendance: ");
        for (int j = 0; j < 5; j++)
        {
            printf("%d ", employees[i].attendance[j]);
        }
        printf("\n");
    }

    return 0;
}
