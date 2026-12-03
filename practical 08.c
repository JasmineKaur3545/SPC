// Program to find maximum of three numbers
// and demonstrate type casting

#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
  int max;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    int num = 10;
    float f;
    char ch = 'A';

    f = (float)num;

    printf("\nInteger value = %d\n", num);
    printf("Integer to Float = %.2f\n", f);

    printf("Character = %c\n", ch);
    printf("Character to Integer = %d\n", (int)ch);

    float value = 12.75;
    printf("Float to Integer = %d\n", (int)value);

    return 0;
}
