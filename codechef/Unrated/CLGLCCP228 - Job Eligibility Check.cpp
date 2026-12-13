#include <stdio.h>

int main() {
    int yearsOfExperience = 6;     // Years of work experience
    int hasRelevantDegree = 1;     // 1 if the candidate has a relevant degree, 0 otherwise

    // Check if the candidate is eligible for the job using OR (||) condition
    if (yearsOfExperience >= 5 || hasRelevantDegree) {
        printf("You are eligible for the job.\n");
    } else {
        printf("You are not eligible for the job.\n");
    }

    // Final message after checking
    printf("Job eligibility check completed.\n");

    return 0;
}
