#include <stdio.h>

int main() {
    int limit, num = 1;

    // Prompt the user to input the upper limit
    // printf("Enter the upper limit: ");
    scanf("%d", &limit);

    // Set up a while loop to iterate through numbers from 1 to limit
    while (num <= limit) {
        // Check if the number is divisible by 3
        if (num % 3 == 0) {
            // Use continue to skip the number divisible by 3
            num++;
            continue;
        }

        // Print the number if it's not divisible by 3
        printf("%d ", num);

        // Increment num after each iteration
        num++;
    }

    return 0;
}
