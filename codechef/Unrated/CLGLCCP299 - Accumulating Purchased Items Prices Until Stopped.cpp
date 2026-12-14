#include <stdio.h>

int main() {
    float price;    // Price of the current item
    float total = 0; // Accumulator for total price

    // Prompt user to enter item prices
    scanf("%f", &price);

    // Accumulate the price until user enters 0
    while (price != 0) {
        total += price;   // Add the price of the current item to the total
        scanf("%f", &price); // Prompt user for the next item's price
    }

    // Display the total price
    printf("Total price of items purchased: %.2f\n", total);

    return 0;
}