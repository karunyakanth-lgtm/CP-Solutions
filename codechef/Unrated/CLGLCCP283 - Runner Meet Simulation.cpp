#include <stdio.h>

int main() {
    int runnerA = 0;   // Runner A starts from position 0
    int runnerB = 10;  // Runner B starts from position 10

    // Continue while Runner A is behind or at the same position as Runner B
    while (runnerA <= runnerB) {
        printf("Runner A at: %d, Runner B at: %d\n", runnerA, runnerB);

        runnerA += 1;  // Runner A moves forward
        runnerB -= 1;  // Runner B moves backward
    }

    return 0;
}
