#include <stdio.h>

int main() {
    float price1 = 99.99;  // Price of the first product
    float price2 = 79.99;  // Price of the second product

    // Compare using the != operator to check if prices are not equal
    printf("Are price1 and price2 not equal? %d\n", price1 != price2);  // Outputs: 1 (true)

    // Change price2 to be the same as price1
    price2 = 99.99;

    // Compare again after making the prices equal
    printf("Are price1 and price2 not equal? %d\n", price1 != price2);  // Outputs: 0 (false)

    return 0;
}
