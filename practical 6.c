// Program to demonstrate data types and type modifiers

#include <stdio.h>
int main()
{
    // Declaring different data types
    int a = 20, b = 10;
    float x = 12.5;
    double y = 25.75;
    char ch = 'A';

    // Declaring type modifiers
    short int s = 5;
    long int l = 100000;
    unsigned int u = 50;

    // Printing sizes of data types
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of double = %zu bytes\n", sizeof(y));
    printf("Size of char = %zu byte\n", sizeof(ch));

    // Printing sizes of modified data types
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    // Performing arithmetic operations
    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
