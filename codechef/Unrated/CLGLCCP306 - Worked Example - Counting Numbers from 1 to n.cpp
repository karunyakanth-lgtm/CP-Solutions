#include <stdio.h>

int main() {
    int outer = 1;   // Outer loop counter
    int n;           // Variable to store user input

    // Ask the user for the value of n
    scanf("%d", &n);  // Read user input for n

    // Outer loop: runs until the value of outer reaches n
    while (outer <= n) {
        int inner = 1;  // Inner loop counter

        printf("Counting from 1 to %d: ", outer);

        // Inner loop: counts from 1 to 'outer'
        while (inner <= outer) {
            printf("%d ", inner);
            inner++;  // Increment inner counter
        }

        printf("\n");  // Print a new line after each count
        outer++;  // Increment outer counter
    }

    return 0;
}
