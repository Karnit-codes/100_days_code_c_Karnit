/* Q94: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int bs=0,bl=0,st=0;for(int i=0;;i++){if(s[i]==" "[0]||s[i]==10||s[i]==0){if(i-st>bl){bl=i-st;bs=st;}st=i+1;if(!s[i]||s[i]==10)break;}}for(int i=bs;i<bs+bl;i++)putchar(s[i]);return 0;}
