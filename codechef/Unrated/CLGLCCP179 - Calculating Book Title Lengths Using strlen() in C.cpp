#include <stdio.h>
#include <string.h>

int main() {
    // Declare and initialize book titles as strings
    char book1[] = "To Kill a Mockingbird"; // Book 1 
    char book2[] = "The Great Gatsby"; // Book 2

    // Calculate the length of the first book title (excluding '\0')
    int length1 = strlen(book1);

    // Print the first book title and its length
    printf("Book 1: %s\n", book1);
    printf("Title Length: %d characters\n", length1);

    // Print the second book title and its length directly using strlen()
    printf("Book 2: %s\n", book2);
    printf("Title Length: %d characters\n", strlen(book2));

    return 0; 
}