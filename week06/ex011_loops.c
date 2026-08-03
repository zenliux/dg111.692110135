#include <stdio.h>
int main()
{
    int sum = 0;
    int i;
    for (i = 0; i <= 10; i++)
    {
        sum += i;
    }
    printf("Sum: %d\n", sum);

    int sumJ = 0;
    int j = 1;
    while (j <= 10)
    {
        sumJ += j;
        j++;
    }
    printf("SumJ: %d\n", sumJ);

    int sumK = 0;
    int k = 1;
    do
    {
        sumK += k;
        k++;
    } while (k <= 10);
    printf("SumK: %d\n", sumK);
    return 0;
}