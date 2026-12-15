#include <stdio.h>

int main() {
    int exitNum;  // Variable to store user input

    // Ask user for the number at which to break the loop
    // printf("Enter a number to exit the loop at: ");
    scanf("%d", &exitNum);

    // Loop from 1 to 10
    for (int i = 1; i <= 10; i++) {
        // Break the loop if i equals the user-entered exit number
        if (i == exitNum) {
            break;
        }

        // Print the current number
        printf("%d\n", i);
    }

    return 0; 
}
