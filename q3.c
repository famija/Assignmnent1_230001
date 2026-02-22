#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int age = get_int("Enter age: ");
    int day = get_int("Day type (1 = weekend, 0 = weekday): ");
    int price;

    if (age < 10)
    {
        price = 60;
    }
    else
    {
        if (age <= 25)
        {
            if (day == 0)
            {
                price = 100;
            }
            else
            {
                price = 120;
            }
        }
        else
        {
            if (day == 0)
            {
                price = 140;
            }
            else
            {
                price = 160;
            }
        }
    }

    printf("Ticket price: %d\n", price);

    return 0;
}
