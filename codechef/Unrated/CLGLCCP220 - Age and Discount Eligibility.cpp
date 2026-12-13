#include <stdio.h>

int main() {
    int age = 65;          // Age of the person
    float totalPurchase = 85.50;  // Total purchase amount in dollars

    // Check if the person is eligible for the senior citizen discount
    if (age >= 60 && totalPurchase <= 100) {
        printf("You are eligible for the senior citizen discount.\n");
    } else {
        printf("You are not eligible for the senior citizen discount.\n");
    }

    // Final message after checking
    printf("Discount eligibility check completed.\n");

    return 0;
}