#include <stdio.h>

int main() {
    int step;
    int start = 60, end = 0;

    scanf("%d", &step);

    // Count down from 60 to 0 using the step
    int time=0;
    for (time = start; time >= end; time -= step) {
        
        // Print the countdown message 
        printf("T-minus %d seconds\n", time);

    }
    if (time <= 0) {
            printf("Launch aborted!\n");
        }

    return 0;  
}