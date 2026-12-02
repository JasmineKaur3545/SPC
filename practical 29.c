#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    // Input employee details

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Employee Name: ");
        scanf("%s", e[i].name);

        printf("Enter salaries for 3 months:\n");

        for(j = 0; j < 3; j++)
        {
            printf("Month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    // Display employee details

    printf("\n----- Employee Information -----\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID: %d\n", e[i].id);
        printf("Employee Name: %s\n", e[i].name);
        printf("Monthly Salaries:\n");
        for(j = 0; j < 3; j++)
        {
            printf("Month %d: %.2f\n",
                   j + 1, e[i].salary[j]);
        }
    }
    return 0;
}
