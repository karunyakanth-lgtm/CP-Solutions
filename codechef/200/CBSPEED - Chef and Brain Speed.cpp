#include <stdio.h>

int main() {
    int X, Y;
    scanf("%d %d", &X, &Y);
    
    // If current speed Y is strictly greater than the threshold X, he is prone to errors.
    if (Y > X) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    
    return 0;
}