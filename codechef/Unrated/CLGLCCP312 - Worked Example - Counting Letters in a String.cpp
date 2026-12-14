#include <stdio.h>

int main() {
    char text[] = "C0d3 C0d1ng";  // Input string
    int i = 0;  // Index for while loop
    int digitCount = 0;  // Counter for digits

    // Loop through each character of the string
    while (text[i] != '\0') {  // Continue until null terminator
        // Check if the character is a digit
        if (text[i] >= '0' && text[i] <= '9') {
            digitCount++;  // Increment digit counter
        }
        i++;  // Move to the next character
    }

    // Print the total count of digits
    printf("Total digits: %d\n", digitCount);

    return 0;
}