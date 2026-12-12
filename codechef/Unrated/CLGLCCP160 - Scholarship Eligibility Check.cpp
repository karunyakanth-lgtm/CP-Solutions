#include <stdio.h>

int main() {
    int grade = 75;             // Student's grade
    int extracurricular = 1;    // 1 for participated, 0 for not participated

    // Use the || operator to check eligibility for scholarship
    int isEligible = (grade >= 80) || (grade >= 70 && extracurricular == 1);

    // Print the result: 1 for eligible, 0 for not eligible
    printf("Is the student eligible for scholarship? %d\n", isEligible);

    return 0;
}
