#include <stdio.h>

int main() {
    int seconds;

    // Take user input for countdown start time
   // printf("Enter countdown start time (in seconds): ");
    scanf("%d", &seconds);

    // Countdown continues until time reaches 0
    while (seconds >= 0) {
        printf("T-minus %d seconds\n", seconds);  // Display countdown
        seconds -= 5;  // Decrease by 5 seconds
    }

    printf("Liftoff!\n");  // Final message after countdown
    return 0;
}
