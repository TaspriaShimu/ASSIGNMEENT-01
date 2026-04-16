#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int user_type = get_int("User type (1=admin, 2=teacher, 3=student): ");
    int password = get_int("Password: ");

    if (user_type == 1 && password == 1234)
    {
        printf("Welcome Admin Panel\n");
    }
    else if (user_type == 2 && password == 2222)
    {
        printf("Welcome Teacher Panel\n");
    }
    else if (user_type == 3 && password == 3333)
    {
        printf("Welcome Student Panel\n");
    }
    else
    {
        printf("Invalid password\n");
    }
}
