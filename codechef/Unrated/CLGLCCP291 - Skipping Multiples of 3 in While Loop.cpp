#include <stdio.h>

int main() {
    int num = 1, n;

    // Prompt the user for the upper limit
   // printf("Enter the upper limit (n): ");
    scanf("%d", &n);

    // Set up the while loop to iterate from 1 to n
    while (num <= n) {
        // If num is divisible by 3, skip this iteration
        if (num % 3 == 0) {
            num++;  // Increment num before continuing to the next iteration
            continue;  // Skip printing multiples of 3
        }

        // Print the number if it's not divisible by 3
        printf("%d ", num);

        // Increment num to check the next number
        num++;
    }

    return 0;
}
