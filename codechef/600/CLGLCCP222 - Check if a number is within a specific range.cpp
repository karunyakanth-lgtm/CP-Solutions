#include <stdio.h>

int main() {
    int studentGrade, passingGrade;

    // Take input values for student's grade and passing grade
    scanf("%d", &studentGrade);
    scanf("%d", &passingGrade);

    // Check if the student's grade is greater than or equal to the passing grade
    if (studentGrade >= passingGrade) {
        printf("You have passed!\n");
    }

    // Check if the student's grade is less than the passing grade
    if (studentGrade < passingGrade) {
        printf("You have failed.\n");
    }

    return 0;
}
