#include <stdio.h>

int main() {
    int pulsePeriod = 20;
    int interval = 1000;

    int fullPeriods = interval / pulsePeriod;
    int remainder = interval % pulsePeriod;

    printf("Observation Interval: %d ms\n", interval);
    printf("Full Periods: %d\n", fullPeriods);
    printf("Remainder: %d ms\n\n", remainder);

    interval = 250;

    fullPeriods = interval / pulsePeriod;
    remainder = interval % pulsePeriod;

    printf("Observation Interval: %d ms\n", interval);
    printf("Full Periods: %d\n", fullPeriods);
    printf("Remainder: %d ms\n", remainder);

    return 0;
}
