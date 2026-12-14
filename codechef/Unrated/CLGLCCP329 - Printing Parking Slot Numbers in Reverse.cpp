#include <stdio.h>  // Include standard input-output header

int main() {
    // Print parking slots from 50 down to 40, skipping every other slot
    for (int slot = 50; slot >= 40; slot -= 2) {
        printf("Slot: %d\n", slot);  // Print current slot number
    }
    return 0;
}
