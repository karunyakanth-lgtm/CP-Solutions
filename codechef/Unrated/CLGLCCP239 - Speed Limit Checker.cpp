#include <stdio.h>

int main() {
    int hour;

    // Ask the user to enter the current hour (in 24-hour format)
    // printf("Enter current hour (0–23): ");
    scanf("%d", &hour);  // Read user input

    // Use if–else if ladder to decide the meal based on time
    if (hour >= 6 && hour < 10) {
        // Between 6 AM and before 10 AM → Breakfast time
        printf("Suggested Meal: Breakfast\n");
    } else if (hour >= 12 && hour < 15) {
        // Between 12 PM and before 3 PM → Lunch time
        printf("Suggested Meal: Lunch\n");
    } else if (hour >= 19 && hour < 21) {
        // Between 7 PM and before 9 PM → Dinner time
        printf("Suggested Meal: Dinner\n");
    } else {
        // All other times → Snack or rest
        printf("Suggested Meal: Snack or Rest Time\n");
    }

    return 0;  
}

