#include <stdio.h>

int main()
{
    int marks[100], n, i;
    int total = 0, highest, lowest;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for(i = 0; i < n; i++)
    {
        if(marks[i] > highest)
            highest = marks[i];

        if(marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal = %d", total);
    printf("\nAverage = %.2f", average);
    printf("\nHighest marks = %d", highest);
    printf("\nLowest marks = %d", lowest);

    return 0;
}
