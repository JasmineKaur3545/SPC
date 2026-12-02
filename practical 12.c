// Program to check Armstrong number using for loop

#include <stdio.h>
#include <math.h>

int main()
{
    int num, original, temp, digit;
    int count = 0, sum = 0;

    // Taking input from user
  printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

    // Counting number of digits
    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }

    temp = num;

    // Calculating Armstrong sum
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + pow(digit, count);
    }

    // Checking Armstrong number
    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}
