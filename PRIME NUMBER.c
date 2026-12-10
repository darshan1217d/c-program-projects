#include <stdio.h>

int main()
{
    int n, count = 0, num = 2, i, flag;

    printf("Enter how many prime numbers: ");
    scanf("%d", &n);

    while(count < n)
    {
        flag = 0;

        for(i = 2; i < num; i++)
        {
            if(num % i == 0)
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
        {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    return 0;
}