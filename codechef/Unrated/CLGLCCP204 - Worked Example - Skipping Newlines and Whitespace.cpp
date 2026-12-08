#include <stdio.h>  // Include standard input/output library

int main() {
    int num;       // Variable to store the integer input
    char ch;       // Variable to store the character input
    
    // Prompt user to enter a number
    scanf("%d", &num);  // Read integer from user and store in num
    
    // Prompt user to enter a character
    scanf(" %c", &ch);               // Read character; space before %c skips any whitespace or newline

    printf("Number: %d, Character: %c\n", num, ch);  // Display the inputs back to user

    return 0;  // End of program
}
