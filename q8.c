#include <stdio.h>
#include <cs50.h>

int main()
{
    int booked = 0;
    int input;

    for (int i = 1; i <= 40; i++)
    {
        input = get_int("Seat %d (1=booked, 0=empty): ", i);

        if (input == 1)
        {
            booked++;
        }

        if (booked == 40)
        {
            break;
        }
    }

    printf("Total booked: %d\n", booked);
    printf("Total empty: %d\n", 40 - booked);

    return 0;
}
