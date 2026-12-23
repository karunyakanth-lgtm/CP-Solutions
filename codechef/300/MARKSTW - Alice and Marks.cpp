#include <stdio.h>

int main() {
    int X, Y;
    // Read Alice's and Bob's marks
    scanf("%d %d", &X, &Y);
    
    // Check if Alice's score is at least twice Bob's score
    if (X >= 2 * Y) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    
    return 0;
}