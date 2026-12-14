#include <stdio.h>

int main() {
    int i = 0;  // Initialize the loop variable
    int step;   // Declare variable for step input

    // Ask the user to input the step increment value
  //  printf("Enter the step increment value: ");
    scanf("%d", &step);  // Read user input for step value

    // Step increment in a while loop
    while (i <= 15) {  // Loop condition (runs until i is greater than 15)
        printf("%d\n", i);  // Print the current value of i
        i += step;  // Increment i by user-defined step value
    }

    return 0;  
}