/* Q81: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int n=0;while(s[n]&&s[n]!=10)n++;printf("%d\n",n);return 0;}
