#include <stdio.h>

int main() {
    int a, b;
    // Read the two integers from input
    scanf("%d %d", &a, &b);
    
    // Check if the Oneful Pair condition is met
    if (a + b + (a * b) == 111) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}