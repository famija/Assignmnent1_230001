#include <stdio.h>
#include <cs50.h>

int main()
{
    float total = 0;
    int below2 = 0;

    for (int i = 1; i <= 7; i++)
    {
        float hours = get_float("Enter study hours for day %d: ", i);
        total += hours;

        if (hours < 2)
        {
            below2++;
        }
    }

    printf("Total hours: %.2f\n", total);
    printf("Average hours: %.2f\n", total / 7);
    printf("Days below 2 hours: %d\n", below2);

    return 0;
}
