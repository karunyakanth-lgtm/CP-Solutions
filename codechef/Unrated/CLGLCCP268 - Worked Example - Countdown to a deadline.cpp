#include <stdio.h>

int main() {
    int day;  // Declare day to store the user input

    // Prompt the user to input the starting day
   // printf("Enter the starting day (1-10): ");
    scanf("%d", &day);  // Take user input for the starting day

    // Forward counter loop using a while loop to count from the input day to 10
    while (day <= 10) {
        printf("Day %d: %d days left until deadline\n", day, 11 - day);
        day++;  // Increment day by 1
    }

    return 0;
}
