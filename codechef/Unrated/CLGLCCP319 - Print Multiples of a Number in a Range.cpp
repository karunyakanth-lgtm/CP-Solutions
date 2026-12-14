#include <stdio.h> 

int main() {
    int n;  // Variable to store user input

    // Ask the user to enter the value of n
    scanf("%d", &n);  // Read user input

    // Loop from 1 to n
    for (int i = 1; i <= n; i++) {
        // Check if the current number is even
        if (i % 2 == 0) {
            printf("Even number: %d\n", i);
        } else {
            printf("Odd number: %d\n", i);
        }
    }

    return 0;  
}
