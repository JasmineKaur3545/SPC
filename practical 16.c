//A) 
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}

//B)
// Program to print a triangular star pattern

#include <stdio.h>

int main()
{
    int row, col;

    for (row = 1; row <= 6; row++)
    {
        for (col = 1; col <= row; col++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
