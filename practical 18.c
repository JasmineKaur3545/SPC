// Program to print first 10 Fibonacci numbers

#include <stdio.h>

int main()
{
    int first = 0, second = 1, next;
    int i = 1;

    printf("First 10 Fibonacci numbers:\n");

    while (i <= 10)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;

        i++;
    }

    return 0;
}
// Program to find sum of even numbers till N

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}
// Program to demonstrate break, continue and goto

#include <stdio.h>
int main()
{
    int i;

    printf("Using break:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }

    printf("\n\nUsing continue:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\n\nUsing goto:\n");

    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
