#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int total = get_int("Total classes: ");
    int attended = get_int("Attended classes: ");

    float percentage = (attended * 100.0) / total;

    if (percentage >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");

        int needed = (0.75 * total) - attended;
        if ((0.75 * total) > (int)(0.75 * total))
        {
            needed++;
        }

        printf("Needed %d more classes to reach 75%\n", needed);
    }

    return 0;
}
