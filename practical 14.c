#include <stdio.h>

int main()
{
    int n, first = 0, second = 1, next, i = 1;

    // Taking input from user
    printf("Enter the number of terms: ");
scanf("%d", &n);

    // Generating Fibonacci series
    printf("Fibonacci Series: ");

    while (i <= n)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;

        i++;
    }

    return 0;
}
