#include <stdio.h>

int main() {
    int n = 25;        // Limit for the odd numbers
    int total = 200;   // Initial accumulator value
    int number = 1;    // Start from 1 (the first odd number)

    // Subtract odd numbers from total
    while (number <= n) {
        total -= number;
        number += 2;
    }

    // Output the result
    printf("Result after subtracting odd numbers from 1 to %d is: %d\n", n, total);

    return 0;
}
