#include <stdio.h>

int main() {
    int M, N, currentTask;

    // Taking user input for the starting and ending task numbers
    // printf("Enter the starting task number (M): ");
    scanf("%d", &M);
    // printf("Enter the ending task number (N): ");
    scanf("%d", &N);

    currentTask = M;  // Initialize currentTask with M

    // While loop to count down from M to N with step decrement of 2
    while (currentTask >= N) {
        // Check if the current task number is divisible by 4
        if (currentTask % 4 == 0) {
            printf("Task Milestone! Task #%d\n", currentTask);
        } else {
            printf("Task #%d\n", currentTask);
        }

        currentTask -= 2;  // Step decrement: decrement currentTask by 2
    }

    return 0;
}
