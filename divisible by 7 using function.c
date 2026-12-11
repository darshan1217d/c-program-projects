
#include <stdio.h>


void check(int n)
{
    if (n % 7 == 0)
    {
        printf("%d is divisible by 7", n);
    }
    else
    {
        printf("%d is not divisible by 7", n);
    }
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    check(num);  // Function call

    return 0;
}
