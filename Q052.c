/* Q52: Pattern / nested loop exercise. */
#include <stdio.h>
int main(){for(int i=1;i<=5;i++){for(int s=0;s<5-i;s++)printf(" ");for(int j=1;j<=i;j++)printf("* ");puts("");}return 0;}
