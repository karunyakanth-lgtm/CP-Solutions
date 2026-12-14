#include <stdio.h>

int main() {
    char text[100];  // Array to store the input string
    int i = 0;       // Index for while loop
    int spaceCount = 0;  // Counter for spaces

    // Ask the user to enter a string
    fgets(text, sizeof(text), stdin);  // Read input string

    // While loop to process each character in the string
    while (text[i] != '\0') {  // Continue until null terminator
        // Check if the character is a space
        if (text[i] == ' ') {
            spaceCount++;  // Increment space count
        }

        i++;  // Move to the next character
    }

    // Print the total number of spaces
    printf("Total spaces in the string: %d\n", spaceCount);

    return 0;
}