#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int total = get_int("Total classes: ");
    int attended = get_int("Attended classes: ");

    float percentage = 0;

    if (total > 0)
    {
        percentage = ((float) attended / total) * 100;
    }

    if (percentage >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");

        int needed = (int)((0.75 * total) - attended);
        printf("Need more classes: %d\n", needed);
    }
}
