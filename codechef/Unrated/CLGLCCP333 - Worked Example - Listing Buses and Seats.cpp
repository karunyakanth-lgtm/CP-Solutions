#include <stdio.h>  // Include standard input-output header

int main() {
    // Outer loop for buses (Bus 1 to Bus 2)
    for (int bus = 1; bus <= 2; bus++) {
        // Inner loop for seats in each bus (Seat 1 to Seat 3)
        for (int seat = 1; seat <= 3; seat++) {
            printf("Bus %d - Seat %d\n", bus, seat);  // Display bus and seat number
        }
    }

    return 0;
}
