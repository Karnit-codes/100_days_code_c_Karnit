/* Q92: String exercise. */
#include <stdio.h>
int main(){char s[1000];int f[26]={0};scanf("%999s",s);for(int i=0;s[i];i++)if(s[i]>=97&&s[i]<=122){int k=s[i]-97;if(f[k]){printf("%c\n",s[i]);return 0;}f[k]++;}puts("-1");return 0;}
