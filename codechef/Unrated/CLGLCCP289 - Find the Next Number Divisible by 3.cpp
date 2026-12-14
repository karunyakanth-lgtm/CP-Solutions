#include <stdio.h>

int main() {
    int n, num;

    // Take user input
    // ("Enter a number: ");
    scanf("%d", &n);

    num = n + 1;  // Start checking from the next number

    // Find the first number greater than n divisible by 3
    while (1) {
        if (num % 3 == 0) {
            printf("The first number greater than %d divisible by 3 is: %d\n", n, num);
            break;
        }
        num++;  // Try the next number
    }

    return 0;
}

