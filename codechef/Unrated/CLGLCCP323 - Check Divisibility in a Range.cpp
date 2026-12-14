#include <stdio.h>

int main() {
    int start, end;  // Declare variables for user input

    // Ask the user to enter the starting number
    // printf("Enter the starting number: ");
    scanf("%d", &start);

    // Ask the user to enter the ending number
    // printf("Enter the ending number: ");
    scanf("%d", &end);

    // Use a for loop to iterate from start to end
    for (int i = start; i <= end; i++) {
        // Use if-else to check divisibility by 5
        if (i % 5 == 0) {
            printf("Divisible by 5: %d\n", i);
        } else {
            printf("Not divisible by 5: %d\n", i);
        }
    }

    return 0;  
}