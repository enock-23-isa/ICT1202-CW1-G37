int ratePerHour, fuelTopUp, hireCharge, totalCost;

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
