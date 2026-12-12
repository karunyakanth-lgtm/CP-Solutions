#include <stdio.h>

int main() {
    // Define a variable to check if it is sunny
    int isSunny = 1;  // 1 means true, 0 means false

    // Define a variable to check if it is not raining
    int isNotRaining = 0;  // 0 means false, 1 means true

    // Use the OR operator to decide if the outdoor activity should be scheduled
    int canScheduleActivity = isSunny || isNotRaining;

    // Print the result to indicate if the activity can be scheduled
    printf("Activity can be scheduled! %d\n", canScheduleActivity); 

    return 0;
}
