#include <stdio.h>

int main() {
    int a, b, c; // side lengths of triangle
    scanf("%d %d %d", &a, &b, &c);
    
    if((a + b) > c && (b + c) > a && (c + a) > b){
        printf("YES");
    } else {
        printf("NO");
    }
}
