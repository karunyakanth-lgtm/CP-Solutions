#include <stdio.h>
#include <string.h>

int main() {
    char greeting[100];
    
    scanf("%s",greeting);

    int code;

    // Convert greeting string to corresponding code
    if (strcmp(greeting, "hi") == 0) {
        code = 1;
    } else if (strcmp(greeting, "hello") == 0) {
        code = 2;
    } else if (strcmp(greeting, "hey") == 0) {
        code = 3;
    } else {
        code = 0; // Default for unrecognized greetings
    }

    // Use switch statement with intentional fall-through
    switch (code) {
        case 1:
            printf("Hi! How can I help you?\n");
        case 2:
            printf("Hello there!\n");
        case 3:
            printf("Hey, what's up?\n");
        default:
            printf("Nice to meet you.\n");
    }

    return 0;
}
