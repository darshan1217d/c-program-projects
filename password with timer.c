#include <stdio.h>

int main()
{
    int passcode = 1234;
    int entered;
    int count = 0;

    while (count < 3)
    {
        printf("Enter passcode: ");
        scanf("%d", &entered);

        if (entered == passcode)
        {
            printf("Correct passcode! Access Granted.\n");
            break;
        }
        else
        {
            count++;
            printf("Wrong passcode!\n");
            printf("Attempts left: %d\n", 3 - count);
        }
    }

    if (count == 3 && entered != passcode)
    {
        printf("3 attempts completed! Access Denied.\n");
    }

    return 0;
}