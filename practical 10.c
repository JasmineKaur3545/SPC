// Program to calculate grades using if-else and switch-case

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks as input
    printf("Enter your marks: ");
scanf("%d", &marks);

    // Checking grade using else-if ladder
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    // Displaying grade
    printf("Your Grade: %c\n", grade);

    // Displaying remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good Work!");
            break;

        case 'D':
            printf("Needs Improvement.");
            break;

        case 'F':
            printf("Failed. Work Hard!");
            break;
    }

    return 0;
}
