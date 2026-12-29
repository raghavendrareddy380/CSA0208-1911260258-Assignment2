
#include <stdio.h>

int main(void) {
    double distance, distance_charge, peak, subtotal, fare;
    int student, is_peak;

    printf("Enter distance in km: ");
    if (scanf("%lf", &distance) != 1 || distance <= 0) {
        printf("Invalid distance\n");
        return 1;
    }

    printf("Student eligible? (1=yes, 0=no): ");
    if (scanf("%d", &student) != 1 ||
        (student != 0 && student != 1)) {
        printf("Invalid student value\n");
        return 1;
    }

    printf("Peak hour? (1=yes, 0=no): ");
    if (scanf("%d", &is_peak) != 1 ||
        (is_peak != 0 && is_peak != 1)) {
        printf("Invalid peak value\n");
        return 1;
    }

    distance_charge = distance * 5.0;
    peak = is_peak ? distance_charge * 0.20 : 0.0;
    subtotal = 20.0 + distance_charge + peak;
    fare = student ? subtotal * 0.90 : subtotal;

    printf("\nDistance charge: %.2f\n", distance_charge);
    printf("Peak surcharge: %.2f\n", peak);
    printf("Final fare: %.2f\n", fare);

    return 0;
}
