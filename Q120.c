/* Q120: Convert string to sentence case. */
#include <stdio.h>

#include <ctype.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int first=1;for(int i=0;s[i];i++){if(isalpha((unsigned char)s[i])){s[i]=first?toupper((unsigned char)s[i]):tolower((unsigned char)s[i]);first=0;}}printf("%s",s);return 0;}

