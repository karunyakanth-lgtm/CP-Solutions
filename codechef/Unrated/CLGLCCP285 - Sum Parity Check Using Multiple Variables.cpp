#include <stdio.h>

int main() {
    int a, b;

    //  Take user input for variables a and b
  //  printf("Enter the value of a: ");
    scanf("%d", &a);
   // printf("Enter the value of b: ");
    scanf("%d", &b);

    // Use a while loop to check if both a and b are less than or equal to 10
    while (a <= 10 && b <= 10) {
        
        // Check if the sum of a and b is even or odd
        if ((a + b) % 2 == 0) {
            printf("Even\n");  // If sum is even, print "Even"
        } else {
            printf("Odd\n");   // If sum is odd, print "Odd"
        }

        // Increment a by 1 and b by 2
        a += 1;
        b += 2;
    }

    return 0;  
}
