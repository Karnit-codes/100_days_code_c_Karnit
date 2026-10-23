/* Q82: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);for(int i=0;s[i]&&s[i]!=10;i++)printf("%c\n",s[i]);return 0;}
