#include <stdio.h>

int main() {
    // Define a variable to check if the person is a student
    int isStudent = 0; // Set to 1 for student, 0 for non-student

    // Define a variable to check if the person is a senior citizen
    int isSeniorCitizen = 1; // Set to 1 for senior citizen, 0 for non-senior

    // Use the logical OR operator to determine if the person qualifies for library membership
    int qualifiesForMembership = isStudent || isSeniorCitizen;

    // Print the result
    printf("Qualifies for library membership: %d\n", qualifiesForMembership);

    return 0;
}
