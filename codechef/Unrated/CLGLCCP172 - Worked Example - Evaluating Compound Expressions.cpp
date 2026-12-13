#include <stdio.h>

int main() {
    // Compound expression: Arithmetic and logical operators
    int result = (8 + 4 * 3) / (5 - 2) + 2 * (7 % 4);
    // (8 + 4 * 3) / (5 - 2) + 2 * (7 % 4)
    // (8 + 12) / (5 - 2) + 2 * 3
    // 20 / 3 + 6
    // 6 + 6
    // 12
    
    // display result
    printf("The result of the expression is: %d\n", result);
    return 0;
}