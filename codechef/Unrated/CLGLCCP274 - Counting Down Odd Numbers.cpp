#include <stdio.h>

int main() {
    int n;

    // Get user input
    scanf("%d", &n);

    // Set up the while loop to print odd numbers from n to 1
    while (n >= 1) {
        // Use an if statement to check if the number is odd
        if (n % 2 != 0) {
            // Print the odd number
            printf("%d\n", n);
        }

        // Decrease the counter
        n--;
    }

    return 0;
}
