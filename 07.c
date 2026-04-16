#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int correct = 5555;
    int pin;

    for (int i = 0; i < 3; i++)
    {
        pin = get_int("Enter PIN: ");

        if (pin == correct)
        {
            printf("Access Granted\n");
            return 0;
        }
    }

    printf("Account Locked\n");
}
