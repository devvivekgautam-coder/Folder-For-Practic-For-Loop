#include <stdio.h>

int main()
{
    char alpha = 'a';
    int num;

    printf("Enter a number : ");
    scanf("%d", &num);

    while (alpha <= 'z')
    {
        printf("%c ", alpha);
        alpha += num;
    }

    return 0;
}