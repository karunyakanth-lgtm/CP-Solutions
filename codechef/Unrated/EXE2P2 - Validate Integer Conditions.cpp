#include <stdio.h>

int main() {
	// your code goes here
int p,q,r,s;
scanf("%d %d %d %d ",&p, &q, &r,&s);
if( q>r && s>p && (r + s) > (p + q))
   printf("correct values");
   else 
   printf("wrong values");
   
   return 0;



}

