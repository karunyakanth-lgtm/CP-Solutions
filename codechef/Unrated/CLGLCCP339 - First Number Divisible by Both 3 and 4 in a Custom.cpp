#include <stdio.h>  

int main() {
    int start, end;

    // Ask the user to enter the starting number of the range
    // printf("Enter the starting number: ");
    scanf("%d", &start);  // Read starting number from user

    // Ask the user to enter the ending number of the range
    // printf("Enter the ending number: ");
    scanf("%d", &end);  // Read ending number from user

    // Loop from start to end
    for (int i = start; i <= end; i++) {
        // Check if the number is divisible by both 3 and 4
        if (i % 3 == 0 && i % 4 == 0) {
            // Print the first number found that satisfies the condition
            printf("First number divisible by 3 and 4: %d\n", i);
            break;  // Exit the loop after finding the first match
        }
    }

    return 0;  
}
