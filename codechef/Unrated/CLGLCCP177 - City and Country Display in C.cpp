#include <stdio.h>

int main() {
    // Declare a character array to store the city name
    char city[10];  // Can hold up to 9 characters + null terminator

    // Manually assign characters to build the string "Paris"
    city[0] = 'P';
    city[1] = 'a';
    city[2] = 'r';
    city[3] = 'i';
    city[4] = 's';
    city[5] = '\0';  // Null terminator to mark the end of the string

    // Declare and initialize the country name using a string literal
    char country[] = "France";  

    // Print the city and country values
    printf("City: %s\n", city);      
    printf("Country: %s\n", country);

    return 0; 
}