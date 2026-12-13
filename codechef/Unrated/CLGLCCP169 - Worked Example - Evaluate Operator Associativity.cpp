#include <stdio.h>

int main() {
    int x = 100, y = 150, z = 200;
    
    // Left-to-right associativity for arithmetic operations
    int leftResult = x + y - z;  // Evaluated as (x + y) - z
    
    // Right-to-left associativity for assignment operators
    x = y = z + 50 * 2;  // Right-to-left assignment and operator precedence

    // Output the results
    printf("Final Result (Left-to-right): %d\n", leftResult);  
    printf("Final Result (Right-to-left): %d\n", x);  

    return 0;
}
