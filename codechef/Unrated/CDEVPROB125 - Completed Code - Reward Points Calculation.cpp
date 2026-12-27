#include <stdio.h>

int main() {
    int basePoints = 20;   // Base reward points
    int bonus = 5;         // Bonus points before increment
    int totalPoints;

    // Use post-increment: bonus is added first, then incremented
    totalPoints = basePoints + bonus++;  // totalPoints = 20 + 5, then bonus becomes 6

    // Display total points after the expression is evaluated
    printf("Total Points: %d\n", totalPoints);  

    // Display the new value of bonus after post-increment
    printf("Final Bonus: %d\n", bonus);        

    return 0;
}

