#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int booked = 0;
    int empty = 0;

    for (int i = 0; i < 40; i++)
    {
        int seat = get_int("Seat (1=booked, 0=empty): ");

        if (seat == 1)
        {
            booked++;
        }
        else
        {
            empty++;
        }
    }

    printf("Booked seats: %d\n", booked);
    printf("Empty seats: %d\n", empty);
}
