#include <stdio.h>
#include <string.h>

int main() {
    // First name
    char firstName[50] = "Gumshik";

    // Last name (note the space at the beginning)
    char lastName[] = " Don";

    // Combine last name with first name
    strcat(firstName, lastName);

    // Display full name
    printf("Full Name: %s\n", firstName);

    return 0;
}