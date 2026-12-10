#include <stdio.h>

int main()
{
    int passcode = 1234;
    int entered;

    printf("Enter the passcode: ");
    scanf("%d", &entered);

    while (entered != passcode)
    {
        printf("Wrong passcode! Try again.\n");
        printf("Enter the passcode: ");
        scanf("%d", &entered);
    }

    printf("Correct passcode! Access Granted.\n");

    return 0;
}