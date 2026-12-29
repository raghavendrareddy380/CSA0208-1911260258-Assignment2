#include <stdio.h>

int main(void)
{
    double distance;
    int category;

    printf("Enter distance in km: ");
    if (scanf("%lf", &distance) != 1)
    {
        printf("Invalid distance input.\n");
        return 1;
    }

    printf("Enter passenger category (1-Regular, 2-Student, 3-Staff): ");
    if (scanf("%d", &category) != 1)
    {
        printf("Invalid category input.\n");
        return 1;
    }

    // Validate input
    if (distance < 0 || category < 1 || category > 3)
    {
        printf("Invalid input. Please enter valid values.\n");
        return 1;
    }

    // Else-if ladder for distance
    if (distance <= 5)
    {
        printf("Distance band: SHORT\n");
    }
    else if (distance <= 15)
    {
        printf("Distance band: MEDIUM\n");
    }
    else
    {
        printf("Distance band: LONG\n");
    }

    // Switch statement for passenger category
    switch (category)
    {
        case 1:
            printf("Passenger type: Regular\n");
            break;

        case 2:
            printf("Passenger type: Student\n");
            break;

        case 3:
            printf("Passenger type: Staff\n");
            break;

        default:
            printf("Invalid passenger category\n");
    }

    return 0;
}