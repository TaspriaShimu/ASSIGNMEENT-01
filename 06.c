#include <stdio.h>
#include <cs50.h>

int main(void)
{
    float total = 0;
    int below_2 = 0;

    for (int i = 0; i < 7; i++)
    {
        float hours = get_float("Study hours: ");
        total += hours;

        if (hours < 2)
        {
            below_2++;
        }
    }

    printf("Total hours: %.2f\n", total);
    printf("Average hours: %.2f\n", total / 7);
    printf("Days below 2 hours: %d\n", below_2);
}
