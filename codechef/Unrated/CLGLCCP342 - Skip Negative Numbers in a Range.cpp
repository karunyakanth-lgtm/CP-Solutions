#include <stdio.h>

int main() {
    int start;
    
    scanf("%d", &start);

    for (int i = start; i <= 3; i++) {
        // Skip negative numbers
        if (i < 0){
            continue;
        }
        
        
        printf("%d\n", i);
    }

    return 0;
}