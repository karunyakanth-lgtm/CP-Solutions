#include <stdio.h>

int main() {
    // Step 1: Define a boolean variable to indicate if the light is off
    int isLightOff = 1;  // The light is off (1 represents true)

    // Step 2: Use the NOT operator (!) to reverse the value of isLightOff
    int isLightOn = !isLightOff;  // This checks if the light is on (0 represents false)

    // Step 3: Print the result to indicate whether the light is on
    printf("Is the light on? %d\n", isLightOn); 

    return 0;
}
