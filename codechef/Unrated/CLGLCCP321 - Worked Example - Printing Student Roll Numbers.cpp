#include <stdio.h>

int main() {
    int start, end;  // Declare variables for start and end roll numbers

    // Take user input for start and end roll numbers
    // printf("Enter the starting roll number: ");
    scanf("%d", &start);
    // printf("Enter the ending roll number: ");
    scanf("%d", &end);

    //  Use a for loop to iterate from start to end roll numbers
    for (int roll = start; roll <= end; roll++) {  // Loop from start to end
        printf("Roll Number: %d\n", roll);  // Display each roll number
    }

    return 0;
}

