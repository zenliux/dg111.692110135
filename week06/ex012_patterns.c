#include <stdio.h>

int main()
{
    int n, i, j;
    printf("1. triangle pattern\n");

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    //////////////////////////////

    printf("2. square pattern\n");

    for (i = 1; i <= 4; i++)
    {
        for (j = 1; j <= 4; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    /////////////////////////////

    printf("3. diamond pattern\n");

    for (i = 1; i <= 3; i++)
    {
        for (j = 1; j <= 3 - i; j++)
        {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    ////////////////////////////

    for (i = 2; i >= 1; i--)
    {
        for (j = 1; j <= 3 - i; j++)
        {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
