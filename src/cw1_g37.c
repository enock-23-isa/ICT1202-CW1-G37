


#include <stdio.h>

/* Named constants for hire-hour limits */
#define LOWEST_HOURS 1
#define HIGHEST_HOURS 12
#define END_OF_BAND_1 3
#define START_OF_BAND_2 4
#define END_OF_BAND_2 6

int main(void) {
    int hours, outsideTown;
    int ratePerHour, fuelTopUp, hireCharge, totalCost;

    /* Title */
    printf("Boda-boda Fare Calculator\n");
    printf("Client: Chairperson of a Boda-boda Stage\n");
    printf("Group: 37 (Day)\n\n");

    /* Input hours and check */
    printf("Enter hours of hire (1 to 12): ");
    if (scanf("%d", &hours) != 1 || getchar() != '\n') {
        printf("Invalid: hours must be a whole number from 1 to 12. No slip is printed.\n");
        return 0;
    }

    if (hours < LOWEST_HOURS || hours > HIGHEST_HOURS) {
        printf("Invalid: hours must be from 1 to 12. No slip is printed.\n");
        return 0;
    }

    /* Input outside town and check */
    printf("Trip outside the town zone? (1 = yes, 0 = no): ");
    if (scanf("%d", &outsideTown) != 1 || getchar() != '\n') {
        printf("Invalid: outside-town answer must be 1 or 0. No slip is printed.\n");
        return 0;
    }

    if (outsideTown != 0 && outsideTown != 1) {
        printf("Invalid: outside-town answer must be 1 or 0. No slip is printed.\n");
        return 0;
    }

    /* Named constants for rates and fuel fee */
    const int RATE_BAND_1 = 8000;
    const int RATE_BAND_2 = 7000;
    const int RATE_BAND_3 = 6000;
    const int FUEL_TOPUP = 5000;

    /* Determine rate per hour */
    if (hours >= LOWEST_HOURS && hours <= END_OF_BAND_1) {
        ratePerHour = RATE_BAND_1;
    } else if (hours >= START_OF_BAND_2 && hours <= END_OF_BAND_2) {
        ratePerHour = RATE_BAND_2;
    } else {
        ratePerHour = RATE_BAND_3;
    }

    /* Fuel top-up */
    if (outsideTown == 1) {
        fuelTopUp = FUEL_TOPUP;
    } else {
        fuelTopUp = 0;
    }

    /* Final calculations */
    hireCharge = ratePerHour * hours;
    totalCost = hireCharge + fuelTopUp;

    /* Receipt */
    printf("\n========== FARE SLIP ==========\n");
    printf("Rate per hour:      %d UGX\n", ratePerHour);
    printf("Hire charge:        %d UGX\n", hireCharge);
    printf("Fuel top-up:        %d UGX\n", fuelTopUp);
    printf("-------------------------------\n");
    printf("Total cost:         %d UGX\n", totalCost);
    printf("================================\n");

    /* Summary */
    printf("Summary: %d hour(s) booked, ", hours);
    if (outsideTown == 1)
        printf("trip is outside town.\n");
    else
        printf("trip is inside town.\n");

    printf("Thank you for using our boda-boda service!\n");

    return 0;
}
