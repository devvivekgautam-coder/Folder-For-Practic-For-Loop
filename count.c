#include <stdio.h>

int main()
{
    long long num;
    int count;

    printf("Enter any number: ");
    scanf("%lld", &num);

    if (num < 0)
    {
        num = -num;
    }

    if (num == 0)
    {
        count = 1;
    }
    else
    {

        for (count = 0; num > 0; count++)
        {
            num = num / 10;
        }
    }

    printf("Total number of digits: %d\n", count);

    return 0;
}