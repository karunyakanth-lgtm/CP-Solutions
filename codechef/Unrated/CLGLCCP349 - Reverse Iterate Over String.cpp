#include <stdio.h>
#include <string.h>

int main() {
    // Declare and initialize the string
    char name[] = "LIZA";

    // Calculate the length of the string (excluding the null terminator)
    int length = strlen(name);

    // Print the string in reverse order using a for loop
    printf("Reversed String: \n");
    for (int i = length - 1; i >= 0; i--) {
        printf("%c\n", name[i]);  // Print characters from the end to the start
    }
    return 0;    
}