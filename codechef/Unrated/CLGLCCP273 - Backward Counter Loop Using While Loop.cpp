#include <stdio.h>

int main() {
    int n;

    // Get the user input
    scanf("%d", &n);

    // Set up the while loop to print from n to 1
    while (n > 0) {  // Condition to check if n is greater than 0
        printf("Countdown: %d\n", n);
        n--;  // Decrease n by 1
    }

    return 0;
}
