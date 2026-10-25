/* Q86: String exercise. */
#include <stdio.h>
int main(){char s[1000];scanf("%999s",s);int n=0,ok=1;while(s[n])n++;for(int i=0;i<n/2;i++)if(s[i]!=s[n-1-i])ok=0;puts(ok?"Palindrome":"Not palindrome");return 0;}
