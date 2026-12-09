#include <stdio.h>

int main() {
    int testScore = 85;        // Test score as an integer
    double gradeThreshold = 85.0;  // Grade threshold as a double
    float bonusPoints = 5.0f;  // Bonus points as a float

    // Comparing integers with floating-point numbers
    printf("Is test score equal to grade threshold? %d\n", testScore == gradeThreshold);  // Expected output: 1 (true)

    // Comparing float with integer: test if bonusPoints is equal to 5
    printf("Are bonus points equal to 5? %d\n", bonusPoints == 5); 

    return 0;
}

