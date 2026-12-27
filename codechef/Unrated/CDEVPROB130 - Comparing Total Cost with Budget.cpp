#include <stdio.h>

int main() {
    int itemPrice = 50;   // Price of one item
    int quantity = 10;    // Quantity of items
    int budget = 500;     // Given budget

    // Calculate total cost using the * operator
    int totalCost = itemPrice * quantity;

    // Your task: Use the == operator to compare if totalCost equals budget
    printf("Does the total cost match the budget? %d\n", totalCost == budget);

    return 0;
}
