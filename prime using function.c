

#include <stdio.h>

void checkPrime(int n)
{
    int i, flag = 0;

    if (n <= 1)
    {
        flag = 1;
    }
    else
    {
        for (i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                flag = 1;
                break;
            }
        }
    }

    if (flag == 0)
        printf("%d is a Prime number", n);
    else
        printf("%d is not a Prime number", n);
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    checkPrime(num);

    return 0;
}
