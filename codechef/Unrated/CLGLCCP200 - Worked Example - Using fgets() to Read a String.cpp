#include <stdio.h>  // Includes the standard input/output library

int main() {
    char input[100];  // Declares a character array to store the input string

    fgets(input, sizeof(input), stdin);  // Reads a line of text from standard input (keyboard) and stores it in 'input'

    printf("You entered: %s", input);  // Displays the input string back to the user

    return 0;  // Indicates that the program ended successfully
}
