#include <stdio.h>

int main(void) {
    int hours, outsideTown;
    int ratePerHour, fuelTopUp, hireCharge, totalCost;

    /* Title */
    printf("Boda-boda Fare Calculator\n");
    printf("Client: Chairperson of a Boda-boda Stage\n");
    printf("Group: 37 (Day)\n\n");

    /* Input hours and check (rejects decimals and letters) */
    printf("Enter hours of hire (1 to 12): ");
    if (scanf("%d", &hours) != 1 || getchar() != '\n') {
        printf("Invalid: hours must be a whole number from 1 to 12. No slip is printed.\n");
        return 0;
    }
    if (hours < 1 || hours > 12) {
        printf("Invalid: hours must be from 1 to 12. No slip is printed.\n");
        return 0;
    }

    /* Input outside town and check (rejects decimals and letters) */
    printf("Trip outside the town zone? (1 = yes, 0 = no): ");
    if (scanf("%d", &outsideTown) != 1 || getchar() != '\n') {
        printf("Invalid: outside-town answer must be 1 or 0. No slip is printed.\n");
        return 0;
    }
    if (outsideTown != 0 && outsideTown != 1) {
        printf("Invalid: outside-town answer must be 1 or 0. No slip is printed.\n");
        return 0;
    }

    /* ===== Mutaka Rodney: rate bands, hire charge, fuel top-up and total ===== */

    /* Named constants for the rates and fuel fee */
    const int RATE_BAND_1 = 8000;   /* 1-3 hours */
    const int RATE_BAND_2 = 7000;   /* 4-6 hours */
    const int RATE_BAND_3 = 6000;   /* 7-12 hours */
    const int FUEL_TOPUP  = 5000;

    /* Determine the rate per hour according to the band */
    if (hours >= 1 && hours <= 3) {
        ratePerHour = RATE_BAND_1;
    } else if (hours >= 4 && hours <= 6) {
        ratePerHour = RATE_BAND_2;
    } else {
        ratePerHour = RATE_BAND_3;   /* 7-12 hours */
    }

    /* Fuel top-up only when outside town = 1 */
    if (outsideTown == 1) {
        fuelTopUp = FUEL_TOPUP;
    } else {
        fuelTopUp = 0;
    }

    /* Final calculations */
    hireCharge = ratePerHour * hours;
    totalCost  = hireCharge + fuelTopUp;

    /* Receipt */
    printf("\n========== FARE SLIP ==========\n");
    printf("Rate per hour:      %d UGX\n", ratePerHour);
    printf("Hire charge:        %d UGX\n", hireCharge);
    printf("Fuel top-up:        %d UGX\n", fuelTopUp);
    printf("-------------------------------\n");
    printf("Total cost:         %d UGX\n", totalCost);
    printf("================================\n");

    /* Stronger extensions */
    printf("Summary: %d hour(s) booked, ", hours);
    if (outsideTown == 1)
        printf("trip is outside town.\n");
    else
        printf("trip is inside town.\n");
    printf("Thank you for using our boda-boda service!\n");

    return 0;
}