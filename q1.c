#include <stdio.h>
#include <cs50.h>

int main()
{
    int battery = get_int("Enter battery percentage: ");
    int charger = get_int("Charger connected? (1 = yes, 0 = no): ");

    if (battery < 20 && charger == 0)
    {
        printf("Connect charger immediately\n");
    }
    else if (battery >= 20 && battery <= 80)
    {
        printf("Battery level normal\n");
    }
    else if (battery > 80 && charger == 1)
    {
        printf("Unplug charger to save battery health\n");
    }

    return 0;
}
