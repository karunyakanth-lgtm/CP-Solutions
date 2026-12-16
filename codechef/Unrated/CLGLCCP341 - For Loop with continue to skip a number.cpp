#include <stdio.h>

int main() {
    // Check items 1 to 6 on a shelf, skip item 4
    for (int item = 1; item <= 6; item++) {
        if (item == 4) {
            continue;  // Skip unavailable item
        }
        printf("Checking item %d\n", item);
    }
    return 0;
}
