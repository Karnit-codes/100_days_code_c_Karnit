/* Q89: String exercise. */
#include <stdio.h>
int main(){char s[1000],c;fgets(s,sizeof s,stdin);scanf("%c",&c);int n=0;for(int i=0;s[i];i++)if(s[i]==c)n++;printf("%d\n",n);return 0;}
