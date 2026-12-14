#include <stdio.h>

int main() {
    int startFloor;     // Variable to store the user's input
    int rooms = 2;      // Fixed number of rooms per floor

    // Ask the user to enter the starting floor number
   // printf("Enter the starting floor number: ");
    scanf("%d", &startFloor);  // Read user input

    // Outer loop: count down from startFloor to 1
    for (int floor = startFloor; floor >= 1; floor--) {
        // Inner loop: iterate through rooms 1 to 2
        for (int room = 1; room <= rooms; room++) {
            // Print the floor and room number
            printf("Floor %d - Room %d\n", floor, room);
        }
    }

    return 0;  
}
