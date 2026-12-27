#include <stdio.h>

int main() {
    double currentTemp = 25.0;   // Current temperature in Celsius
    double freezingPoint = 0.0;   // Freezing point of water in Celsius

    // Compare if current temperature is greater than freezing point
    printf("Is the current temperature greater than the freezing point? %d\n", currentTemp > freezingPoint);  // Expected output: 1 (true)

    // Change currentTemp to below freezing point
    currentTemp = -5.0;  // Now the temperature is below freezing

    // Compare again if current temperature is greater than freezing point
    printf("Is the current temperature greater than the freezing point? %d\n", currentTemp > freezingPoint);  

    return 0;
}

