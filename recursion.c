


#include <stdio.h>

void printNumbers(int n)
{
    if (n < 0)
        return;

    printf("%d\n", n);

    printNumbers(n - 1);
}

int main()
{
    printNumbers(10);

    return 0;
}
