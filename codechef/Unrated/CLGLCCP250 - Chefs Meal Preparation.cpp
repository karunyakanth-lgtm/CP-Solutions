#include <stdio.h>

int main() {
    int experience, age, disqualified;

    // Input: experience in years, age, disqualified status
    scanf("%d", &experience);
    scanf("%d", &age);
    scanf("%d", &disqualified);

    // Complex boolean condition using ||, &&, and !
    if (((experience >= 3) || (experience == 2 && age > 30)) && (age >= 25 && age <= 40) && !disqualified) {
        printf("You are eligible to prepare a meal!\n");
    } else {
        printf("You are not eligible to prepare a meal.\n");
    }

    return 0;
}
