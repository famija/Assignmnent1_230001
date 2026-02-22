#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int type = get_int("User type (1=admin, 2=teacher, 3=student): ");
    int password = get_int("Enter password: ");

    if (type == 1)
    {
        if (password == 1234)
            printf("Welcome Admin Panel\n");
        else
            printf("Invalid password\n");
    }
    else if (type == 2)
    {
        if (password == 2222)
            printf("Welcome Teacher Panel\n");
        else
            printf("Invalid password\n");
    }
    else if (type == 3)
    {
        if (password == 3333)
            printf("Welcome Student Panel\n");
        else
            printf("Invalid password\n");
    }
    else
    {
        printf("Invalid user type\n");
    }

    return 0;
}
