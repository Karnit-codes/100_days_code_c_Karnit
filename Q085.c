/* Q85: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int n=0;while(s[n]&&s[n]!=10)n++;for(int i=n-1;i>=0;i--)putchar(s[i]);return 0;}
