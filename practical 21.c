#include <stdio.h>

int x = 100;  // Global variable

void display()
{
    auto int a = 10;
    static int b = 10;
  register int c = 20;
    extern int x;

    printf("\nAuto variable = %d", a);
    printf("\nStatic variable = %d", b);
    printf("\nRegister variable = %d", c);
    printf("\nExtern variable = %d", x);

    a++;
    b++;
    c++;
}

int main()
{
    display();
    display();

    return 0;
}
