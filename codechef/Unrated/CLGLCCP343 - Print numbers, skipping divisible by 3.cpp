#include <stdio.h>

int main() {
    int n;

    // Ask the user for the number n
    // printf("Enter a number: ");
    scanf("%d", &n);

    // Loop from 1 to n
    for (int i = 1; i <= n; i++) {
        // Skip multiples of 3
        if (i % 3 == 0) {
            continue;
        }

        // Print the current number
        printf("%d\n", i);
    }

    return 0;  // End of program
}
