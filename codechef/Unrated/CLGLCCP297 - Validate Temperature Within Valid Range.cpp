#include <stdio.h>
#include <stdbool.h>  // Include the header for boolean type

int main() {
    int temperature;
    bool isValid = false;  // Declare a boolean variable to track input validity

    // Prompt the user to enter a temperature between -30 and 50 degrees Celsius
    scanf("%d", &temperature);

    // Input validation loop: keeps running until the temperature is between -30 and 50
    while (!isValid) {
        // Check if the temperature is in the valid range
        if (temperature >= -30 && temperature <= 50) {
            isValid = true;  // If valid, set isValid to true
        } else {
            // If invalid, prompt the user again
            printf("Invalid input! Please enter a temperature between -30 and 50 degrees Celsius: ");
            scanf("%d", &temperature);
        }
    }

    // Print the valid temperature received from the user
    printf("Thank you! Your valid temperature is: %d°C\n", temperature);

    return 0;
}