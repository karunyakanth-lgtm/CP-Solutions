#include <stdio.h>

int main() {
    char ch;

    // Prompt the user to input a character
    
    // Read the character using getchar()
    ch = getchar();

    // Print the character using putchar()
    printf("You entered: ");
    putchar(ch);

    return 0;
}
