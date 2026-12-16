#include <stdio.h>

int main() {
    int count = 0;  // Declared outside the loop

    for (int i = 1; i <= 3; i++) {  // Loop variable 'i' is declared inside the loop
        count += i;  // 'i' is accessible inside the loop
        printf("Inside loop, count: %d\n", count);
    }

    // After the loop ends
    printf("Outside loop, final count: %d\n", count);  // 'count' is accessible outside the loop
    // Uncommenting the next line will cause an error, as 'i' is out of scope
    // printf("Outside loop, i: %d\n", i); // Error: 'i' is not accessible outside the loop

    return 0;
}