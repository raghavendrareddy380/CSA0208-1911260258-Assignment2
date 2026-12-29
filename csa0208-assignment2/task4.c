#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid input. Enter a positive number.\n");
        return 1;
    }

    // For loop
    for (i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("Sum using for loop = %d\n", sum);

    // While loop
    i = 1;
    sum = 0;

    while (i <= n)
    {
        sum += i;
        i++;
    }

    printf("Sum using while loop = %d\n", sum);

    // Do-while loop
    i = 1;
    sum = 0;

    do
    {
        sum += i;
        i++;
    } while (i <= n);

    printf("Sum using do-while loop = %d\n", sum);

    return 0;
}