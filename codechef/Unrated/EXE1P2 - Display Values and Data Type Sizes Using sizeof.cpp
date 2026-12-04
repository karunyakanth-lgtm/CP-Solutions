#include <stdio.h>

int main() {
    int i;
    float f;
    char c;
    double d;
    
    scanf("%d %f %c %lf",&i,&f,&c,&d);
	// your code goes here
    printf("Integer: %d, Size: %zu bytes\n",i,sizeof(i));
    printf("Float: %.2f, Size: %zu bytes\n",f,sizeof(f));
    printf("Character: %c, Size: %zu bytes\n",c,sizeof(c));
    printf("Double: %.2lf, Size: %u bytes\n",d,sizeof(d));
    return 0;
}
