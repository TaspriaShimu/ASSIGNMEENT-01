#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int num = get_int("Enter number: ");

    int sum = 0;
    int odd = 0;

    while (num > 0)
    {
        int digit = num % 10;
        sum += digit;

        if (digit % 2 != 0)
        {
            odd++;
        }

        num = num / 10;
    }

    printf("Sum of digits: %d\n", sum);
    printf("Odd digits: %d\n", odd);
}
