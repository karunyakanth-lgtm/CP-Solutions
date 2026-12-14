#include <stdio.h>

int main() {
    int n, count = 0, i = 1;

    // Prompt the user to input the limit n
    scanf("%d", &n);

    // While loop to count numbers divisible by 3 or 5
    while (i <= n) {
        if (i % 3 == 0 || i % 5 == 0) {  // Check if divisible by 3 or 5
            count++;  // Increment count if divisible by 3 or 5
        }
        i++;  // Increment the counter to check the next number
    }

    // Output the result
    printf("There are %d numbers divisible by 3 or 5 up to %d.\n", count, n);

    return 0;
}