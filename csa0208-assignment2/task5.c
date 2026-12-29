#include <stdio.h>

#define N 5

typedef struct
{
    double distance;
    int category;
} Trip;

typedef struct
{
    int condition_checks;
    int iterations;
    int validation_calls;
} Stats;

Trip trips[N] = {
    {3, 1},
    {10, 2},
    {20, 3},
    {-1, 1},
    {8, 4}
};

int check_condition(int i, Stats *s)
{
    s->condition_checks++;
    return i < N;
}

void validate_trip(Trip t, Stats *s)
{
    s->validation_calls++;

    if (t.distance < 0)
        printf("Invalid distance\n");
    else if (t.category < 1 || t.category > 3)
        printf("Invalid category\n");
    else if (t.distance <= 5)
        printf("SHORT distance\n");
    else if (t.distance <= 15)
        printf("MEDIUM distance\n");
    else
        printf("LONG distance\n");
}

void for_design(void)
{
    Stats s = {0, 0, 0};

    printf("\n--- FOR LOOP DESIGN ---\n");

    for (int i = 0; check_condition(i, &s); i++)
    {
        s.iterations++;
        validate_trip(trips[i], &s);
    }

    printf("Condition checks: %d\n", s.condition_checks);
    printf("Loop iterations: %d\n", s.iterations);
    printf("Validation calls: %d\n", s.validation_calls);
}

void while_design(void)
{
    Stats s = {0, 0, 0};
    int i = 0;

    printf("\n--- WHILE LOOP DESIGN ---\n");

    while (check_condition(i, &s))
    {
        s.iterations++;
        validate_trip(trips[i], &s);
        i++;
    }

    printf("Condition checks: %d\n", s.condition_checks);
    printf("Loop iterations: %d\n", s.iterations);
    printf("Validation calls: %d\n", s.validation_calls);
}

int main(void)
{
    for_design();
    while_design();

    return 0;
}