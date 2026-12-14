#include <stdio.h>

int main() {
    int guess;
    int secret = 3;  // The number to guess

    while (1) {  // Infinite loop
        scanf("%d", &guess);  // Read user input

        if (guess == secret) {
            printf("Congratulations! You guessed it!\n");
            break;  // Exit loop if guess is correct
        } else {
            printf("Try again.\n");
        }
    }

    return 0;
}
