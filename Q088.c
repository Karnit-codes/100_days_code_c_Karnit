/* Q88: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);for(int i=0;s[i];i++)if(s[i]==" "[0])s[i]="-"[0];printf("%s",s);return 0;}
