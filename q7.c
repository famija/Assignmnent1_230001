#include <stdio.h>
#include <cs50.h>

int main()
{
    int pin;

    for (int i = 1; i <= 3; i++)
    {
        pin = get_int("Enter PIN: ");

        if (pin == 5555)
        {
            printf("Access Granted\n");
            return 0;
        }
        else
        {
            printf("Wrong PIN\n");
        }
    }

    printf("Account Locked\n");

    return 0;
}
