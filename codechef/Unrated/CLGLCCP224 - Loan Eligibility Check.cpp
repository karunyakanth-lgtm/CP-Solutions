#include <stdio.h>

int main() {
    int creditScore = 750;     // Credit score of the person
    int annualIncome = 60000;  // Annual income of the person in dollars

    // Check if the person is eligible for the loan using AND (&&) condition
    if (creditScore > 700 && annualIncome > 50000) {
        printf("You are eligible for the loan.\n");
    } else {
        printf("You are not eligible for the loan.\n");
    }

    // Final message after checking
    printf("Loan eligibility check completed.\n");

    return 0;
}