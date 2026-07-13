#include <stdio.h>

int main()
{
    printf("1. Expression : 10/3 = %d\n", 10 / 3);

    int expression = 10 / 3;
    printf("2. Expression : 10/3 = %d\n", expression);

    float expression2 = 10 / 3;
    printf("3. Expression : 10/3 = %f\n", expression2);

    float expression3 = 10.0 / 3;
    printf("3. Expression : 10.0/3 = %f\n", expression3);

    float expression4 = (float)10 / 3;
    printf("4. Expression : (float)10/3 = %f\n", expression4);

    float expression5 = (float)(10 % 3);
    printf("5. Expression : (float)(10 %% 3) = %f\n", expression5);

    float expression6 = (float)(-7 % 3);
    printf("6. Expression : (float)(-7 %% 3) = %f\n", expression6);

    float expression7 = (float)(7 % -3);
    printf("7. Expression : (float)(7 %% -3) = %f\n", expression7);

    int x = 5;
    printf("x++ = %d\n", x++);
    printf("x   = %d\n", x);
    x = 5;
    printf("++x = %d\n", ++x);
    printf("x   = %d\n", x);

    printf("2 + 3 * 4   = %d\n", 2 + 3 * 4);
    printf("(2 + 3) * 4 = %d\n", (2 + 3) * 4);
    printf("10 - 2 - 3  = %d\n", 10 - 2 - 3);
    printf("2*3 + 4*5   = %d\n", 2 * 3 + 4 * 5);

    return 0;
}
