#include <stdio.h>

int main() {
    // Starting the main block
 int temperature = 26;
 
    {
        // This block represents a temperature check in the room
        int temperature = 26;  // Block-level variable
        printf("Inside block: Temperature is %d degrees.", temperature);
    }

    // The variable 'temperature' is not accessible here
    //printf("Outside block: Temperature is %d degrees.\n", temperature); // This will cause a compile error — comment it out to get the correct result.

    return 0;
}
