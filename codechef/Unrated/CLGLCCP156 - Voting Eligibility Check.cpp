#include <stdio.h>

int main() {
    int age = 20;              // Student's age
    int minAge = 18;           // Minimum age required to vote
    int examScore = 50;        // Student's exam score
    int passingScore = 40;     // Minimum passing score

    // Your task: Use the && operator to check both conditions
    int isEligible = (age >= minAge) && (examScore >= passingScore);

    // Print the result: 1 for eligible, 0 for not eligible
    printf("Is the student eligible to vote? %d\n", isEligible);

    return 0;
}
