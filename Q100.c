/* Q100: String exercise. */
#include <stdio.h>
int main(){char s[100];scanf("%99s",s);int n=0;while(s[n])n++;for(int i=0;i<n;i++)for(int j=i;j<n;j++){for(int k=i;k<=j;k++)putchar(s[k]);puts("");}return 0;}
