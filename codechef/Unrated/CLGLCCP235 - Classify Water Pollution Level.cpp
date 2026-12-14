#include <stdio.h>

int main() {
    int level;

    // Take pollution level input from the user
    // printf("Enter pollution level: ");
    scanf("%d", &level);

    // Check and classify based on pollution level using if–else if structure
    if (level >= 85) {
        // If level is 85 or more, it's highly polluted
        printf("Water Status: Highly Polluted\n");
    } else if (level >= 70) {
        // If level is between 70 and 84, it's moderately polluted
        printf("Water Status: Moderately Polluted\n");
    } else {
        // If level is below 70, the water is clean
        printf("Water Status: Clean\n");
    }

    return 0;  
}
