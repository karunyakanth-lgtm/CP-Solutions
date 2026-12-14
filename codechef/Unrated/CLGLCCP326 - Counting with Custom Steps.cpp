#include <stdio.h>

int main() {
    int step;  // Declare a variable to store the step value

    // Ask the user to enter the step value
  //  printf("Enter the step value: ");
    scanf("%d", &step);  // Read step from user

    // Loop from 1 to 20, increasing by the user-defined step
    for (int i = 1; i <= 20; i += step) {
        printf("%d\n", i);  // Print the current value
    }

    return 0;  // End the program
}
