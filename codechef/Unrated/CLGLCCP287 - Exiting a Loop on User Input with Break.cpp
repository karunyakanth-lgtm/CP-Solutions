#include <stdio.h>

int main() {
    int num;

    // Keep asking the user to enter a number
    while (1) {  // Infinite loop, will exit on user input
      //  printf("Enter a number (negative to exit): ");
        scanf("%d", &num);  // Take user input

        if (num < 0) {
            printf("Negative number entered, exiting the loop.\n");
            break;  // Exit the loop if the number is negative
        }

        printf("You entered: %d\n", num);  // Print the entered number
    }

    return 0;
}
