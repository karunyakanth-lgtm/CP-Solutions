#include <stdio.h>

int main() {
    int row = 1;       // Row counter
    int totalRows = 5; // Total number of rows (height of the triangle)

    // Outer loop: Repeats for each row
    while (row <= totalRows) {
        int column = 1; // Column counter for each row

        // Inner loop: Repeats for each column in the current row
        while (column <= row) {
            printf("* ");  // Print a star followed by a space
            column++;      // Increment the column counter
        }

        printf("\n");      // Move to the next line after printing all stars for this row
        row++;             // Increment the row counter
    }

    return 0;
}