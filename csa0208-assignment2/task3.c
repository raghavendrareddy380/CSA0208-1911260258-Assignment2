#include <stdio.h>

int main(void)
{
    int a = 10, b = 5;
    int x = 0, y = 1;

    // Short-circuit AND
    printf("Short-circuit AND:\n");
    if (x && ++y)
    {
        printf("Condition is true\n");
    }
    else
    {
        printf("Condition is false\n");
    }

    printf("Value of y = %d\n", y);

    // Short-circuit OR
    printf("\nShort-circuit OR:\n");
    if (a || ++b)
    {
        printf("Condition is true\n");
    }

    printf("Value of b = %d\n", b);

    // Bitwise operations
    printf("\nBitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}