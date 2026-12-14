#include <stdio.h>

int main() {
    int shelves, totalBoxes = 0;

    // Taking user input for the number of shelves
   // printf("Enter the number of shelves: ");
    scanf("%d", &shelves);

    // While loop to count total number of boxes
    while (shelves > 0) {
        totalBoxes += 5;  // Add 5 boxes for each shelf

        // Check if the total number of boxes is divisible by 10
        if (totalBoxes % 10 == 0) {
            printf("Special Shelf! Total number of boxes: %d\n", totalBoxes);
        } else {
            printf("Total number of boxes: %d\n", totalBoxes);
        }

        shelves--;  // Move to the next shelf
    }

    return 0;
}