#include <stdio.h>

int main() {
    int step;
    int start = 0, end = 30;

    // Ask the user for the announcement interval
    // printf("Enter the announcement interval (in minutes): ");
    scanf("%d", &step);

    // Loop from start to end using the given step
    for (int time = start; time <= end; time += step) {
        
            printf("Announcement at minute: %d\n", time);

    }

    return 0;  
}
