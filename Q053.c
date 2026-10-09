/* Q53: Pattern / nested loop exercise. */
#include <stdio.h>
int main(){for(int i=1;i<=5;i++){for(int s=0;s<5-i;s++)printf(" ");for(int j=0;j<2*i-1;j++)printf("*");puts("");}for(int i=4;i>=1;i--){for(int s=0;s<5-i;s++)printf(" ");for(int j=0;j<2*i-1;j++)printf("*");puts("");}return 0;}
