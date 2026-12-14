#include <stdio.h>

int main() {
    double withdrawal;  // Declare a variable to store the withdrawal amount

    // Prompt the user to enter the withdrawal amount
    scanf("%lf", &withdrawal);  // Read the initial input from the user

    // Input validation loop: keeps running until the withdrawal is greater than 0
    while (withdrawal <= 0) {  
        printf("Invalid amount! Withdrawal must be greater than 0. Try again: ");  // Inform the user of invalid input
        scanf("%lf", &withdrawal);  // Read user input again until it's valid
    }

    // Print the valid withdrawal amount
    printf("Withdrawal of $%.2lf successful!\n", withdrawal);

    return 0; 
}
